
import cv2
import os

def generate_aruco_markers(start_id=1, end_id=10, marker_size=400, dictionary_name="DICT_4X4_50"):
    """
    Generate ArUco markers (PNG images) for IDs between start_id and end_id.
    Compatible with all OpenCV 4.x versions.
    """
    # Pastikan modul aruco tersedia
    if not hasattr(cv2, "aruco"):
        raise ImportError("Modul aruco tidak ditemukan. Jalankan: pip install opencv-contrib-python")

    aruco = cv2.aruco

    # Dapatkan dictionary
    if hasattr(aruco, "getPredefinedDictionary"):
        aruco_dict = aruco.getPredefinedDictionary(getattr(aruco, dictionary_name))
    else:
        aruco_dict = aruco.Dictionary_get(getattr(aruco, dictionary_name))

    # Coba ambil fungsi drawMarker (menyesuaikan versi OpenCV)
    if hasattr(aruco, "drawMarker"):
        draw_marker_func = aruco.drawMarker
    elif hasattr(aruco, "utils") and hasattr(aruco.utils, "drawMarker"):
        draw_marker_func = aruco.utils.drawMarker
    else:
        raise AttributeError("Tidak ditemukan fungsi drawMarker di modul aruco.")

    # Buat folder output
    output_dir = os.path.join(os.path.dirname(__file__), "aruco_markers")
    os.makedirs(output_dir, exist_ok=True)

    print(f"Membuat marker ArUco dari ID {start_id} sampai {end_id}...")

    for marker_id in range(start_id, end_id + 1):
        marker_image = draw_marker_func(aruco_dict, marker_id, marker_size)
        file_path = os.path.join(output_dir, f"aruco_{marker_id}.png")
        cv2.imwrite(file_path, marker_image)
        print(f"  ✔️ Marker ID {marker_id} disimpan ke {file_path}")

    print("\n✅ Semua marker berhasil dibuat!")
    print(f"📂 Folder output: {output_dir}")

if __name__ == "__main__":
    generate_aruco_markers()
