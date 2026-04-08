import cv2
import cv2.aruco as aruco
import os

def generate_aruco_markers(output_dir="markers", marker_size=400):
    os.makedirs(output_dir, exist_ok=True)

    # Pilih dictionary
    dictionary = aruco.getPredefinedDictionary(aruco.DICT_4X4_50)

    print("Membuat marker ArUco (OpenCV 4.9 API)...")

    for marker_id in range(1, 10):  # Marker 1–9
        marker_img = aruco.generateImageMarker(dictionary, marker_id, marker_size)

        filename = os.path.join(output_dir, f"marker_{marker_id}.png")
        cv2.imwrite(filename, marker_img)

        print(f"marker_{marker_id}.png dibuat")

    print("Selesai! Semua marker tersimpan di folder:", os.path.abspath(output_dir))


if __name__ == "__main__":
    generate_aruco_markers()
