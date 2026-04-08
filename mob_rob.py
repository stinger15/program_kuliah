import cv2
import numpy as np
import tensorflow as tf
from keras.models import Sequential
from tensorflow.keras.layers import Conv2D, MaxPooling2D, Flatten, Dense
from tensorflow.keras.preprocessing.image import img_to_array
import serial
import time

# Inisialisasi komunikasi serial dengan Arduino
arduino = serial.Serial('COM3', 9600)  # Ganti 'COM3' dengan port serial Arduino Anda
time.sleep(2)  # Memberi waktu untuk Arduino melakukan reset

# 1. Membuat Model CNN untuk Pengenalan Objek
def create_model():
    model = Sequential([
        Conv2D(32, (3, 3), activation='relu', input_shape=(64, 64, 3)),
        MaxPooling2D(pool_size=(2, 2)),
        Conv2D(64, (3, 3), activation='relu'),
        MaxPooling2D(pool_size=(2, 2)),
        Flatten(),
        Dense(128, activation='relu'),
        Dense(3, activation='softmax')  # Output untuk 3 kelas: "Rintangan", "Jalan Aman", "Lainnya"
    ])
    model.compile(optimizer='adam', loss='categorical_crossentropy', metrics=['accuracy'])
    return model

# 2. Menginisialisasi Model dan Memuat Model yang Telah Dilatih (jika ada)
model = create_model()
model.load_weights('path_to_trained_model.h5')  # Ganti dengan path ke model yang telah dilatih

# 3. Kelas Label
classes = ['Rintangan', 'Jalan Aman', 'Lainnya']

# 4. Fungsi untuk Prediksi Objek
def predict_object(frame):
    img = cv2.resize(frame, (64, 64))  # Ubah ukuran gambar menjadi sesuai dengan input model
    img = img_to_array(img)
    img = np.expand_dims(img, axis=0) / 255.0  # Normalisasi
    prediction = model.predict(img)
    return classes[np.argmax(prediction)]  # Mengembalikan kelas dengan probabilitas tertinggi

# 5. Menangkap Video dari Kamera
cap = cv2.VideoCapture(0)  # Gunakan 0 untuk kamera default, atau ganti dengan video source lain

while cap.isOpened():
    ret, frame = cap.read()
    if not ret:
        break

    # Prediksi objek pada frame saat ini
    object_class = predict_object(frame)

    # Menampilkan hasil prediksi
    cv2.putText(frame, f"Objek: {object_class}", (10, 30), cv2.FONT_HERSHEY_SIMPLEX, 1, (0, 255, 0), 2)

    # Mengirim perintah ke Arduino berdasarkan hasil prediksi
    if object_class == 'Rintangan':
        arduino.write(b'S')  # Mengirimkan perintah 'S' untuk berhenti
        time.sleep(1)  # Memberi waktu untuk eksekusi
        arduino.write(b'L')  # Mengirimkan perintah 'L' untuk berbelok kiri
    elif object_class == 'Jalan Aman':
        arduino.write(b'F')  # Mengirimkan perintah 'F' untuk maju
    else:
        arduino.write(b'S')  # Mengirimkan perintah 'S' untuk berhenti

    # Menampilkan frame dengan prediksi
    cv2.imshow('Robot Vision', frame)

    # Tombol untuk keluar
    if cv2.waitKey(1) & 0xFF == ord('q'):
        break

# Melepas kamera dan menutup jendela
cap.release()
cv2.destroyAllWindows()
arduino.close()
