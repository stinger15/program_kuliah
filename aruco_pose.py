#!/usr/bin/env python3
import cv2
import numpy as np
from cv2 import aruco
import csv
import time

# ==========================
# LOAD CAMERA PARAMETERS
# ==========================
calib = np.load("camera_params.npz")
cameraMatrix = calib["cameraMatrix"]
distCoeffs = calib["distCoeffs"]

print("[INFO] Loaded calibration:")
print("cameraMatrix:\n", cameraMatrix)
print("distCoeffs:\n", distCoeffs)

# ==========================
# ARUCO DICTIONARY & PARAM
# ==========================
aruco_dict = aruco.getPredefinedDictionary(aruco.DICT_4X4_100)
parameters = aruco.DetectorParameters()
detector = aruco.ArucoDetector(aruco_dict, parameters)

# Marker size (meter)
MARKER_SIZE = 0.065

fps_buffer = []
FPS_WINDOW = 10  # jumlah frame untuk rata-rata

# ==========================
# OPEN CAMERA
# ==========================
cap = cv2.VideoCapture(0)
cap.set(cv2.CAP_PROP_FRAME_WIDTH, 640)
cap.set(cv2.CAP_PROP_FRAME_HEIGHT, 480)

print("[INFO] Camera started â€“ tekan ESC untuk keluar")

# ==========================
# CSV LOGGER
# ==========================
csv_file = "aruco_cam_posetry.csv"
header = [
    "timestamp",
    "detected",
    "marker_id",
    "marker_x", "marker_y", "marker_z",
    "cam_x", "cam_y", "cam_z",
    "fps"
]

# Create file if not exist
try:
    with open(csv_file, "x", newline="") as f:
        writer = csv.writer(f)
        writer.writerow(header)
except FileExistsError:
    pass

prev_time = time.time()

# ==========================
# MAIN LOOP
# ==========================
while True:
    ret, frame = cap.read()
    if not ret:
        print("[ERROR] Kamera tidak dapat dibaca!")
        break

    now = time.time()
    dt = now - prev_time
    prev_time = now

    if dt > 0:
       fps_buffer.append(1.0 / dt)
       if len(fps_buffer) > FPS_WINDOW:
          fps_buffer.pop(0)
            
    if len(fps_buffer) > 0:
        fps = sum(fps_buffer) / len(fps_buffer)
    else:
        fps = 0.0

    frame_undist = cv2.undistort(frame, cameraMatrix, distCoeffs)
    gray = cv2.cvtColor(frame_undist, cv2.COLOR_BGR2GRAY)

    cv2.putText(frame_undist, f"FPS: {fps:.2f}",
                (10, 30), cv2.FONT_HERSHEY_SIMPLEX,
                1, (0, 255, 0), 2)

    corners, ids, rejected = detector.detectMarkers(gray)

    if ids is not None:
        aruco.drawDetectedMarkers(frame_undist, corners, ids)

        for corner, marker_id in zip(corners, ids):

            # ==== MARKER POSE IN CAMERA FRAME ====
            rvec, tvec, _ = aruco.estimatePoseSingleMarkers(
                corner,
                MARKER_SIZE,
                cameraMatrix,
                distCoeffs
            )

            # Marker position relative to camera
            mx = float(tvec[0][0][0])
            my = float(tvec[0][0][1])
            mz = float(tvec[0][0][2])

            # ==== CAMERA POSE IN MARKER FRAME ====
            R, _ = cv2.Rodrigues(rvec[0][0])   # rotation matrix 3Ã—3
            R_inv = R.T                       # inverse rot = transpose
            cam_pos = -R_inv @ tvec[0][0]     # convert to marker frame

            cx, cy, cz = cam_pos[0], cam_pos[1], cam_pos[2]

            print(f"[DETECT] ID={marker_id[0]} | Marker XYZ = "
                  f"{mx:.3f}, {my:.3f}, {mz:.3f} m | "
                  f"Camera XYZ = {cx:.3f}, {cy:.3f}, {cz:.3f} m | FPS={fps:.2f}")

            # Save to CSV
            with open(csv_file, "a", newline="") as f:
                writer = csv.writer(f)
                writer.writerow([
                    now, 1, int(marker_id[0]),
                    mx, my, mz,
                    cx, cy, cz,
                    fps
                ])

            # Draw pose text on image
            x_px = int(corner[0][0][0])
            y_px = int(corner[0][0][1])
            cv2.putText(
                frame_undist,
                f"Cam XYZ: {cx:.2f} {cy:.2f} {cz:.2f}",
                (x_px, y_px - 10),
                cv2.FONT_HERSHEY_SIMPLEX,
                0.5, (0, 0, 255), 2
            )

    else:
        print(f"[NO DETECTION] FPS={fps:.2f}")
        with open(csv_file, "a", newline="") as f:
            writer = csv.writer(f)
            writer.writerow([now, 0, "-", "-", "-", "-", "-", "-", "-", fps])

    cv2.imshow("ArUco Camera Pose", frame_undist)

    if cv2.waitKey(1) & 0xFF == 27:
        break

cap.release()
cv2.destroyAllWindows()
print("[INFO] Logging selesai. CSV tersimpan:", csv_file)
