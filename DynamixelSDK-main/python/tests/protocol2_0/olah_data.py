import matplotlib.pyplot as plt
import re
import numpy as np

# Fungsi membaca dan memproses data
def read_motor_data(filename):
    time_index = []  # Waktu dalam bentuk indeks urutan
    goal_pos = []
    pres_pos = []
    pres_vel = []

    with open(filename, 'r') as file:
        for idx, line in enumerate(file):
            match = re.search(r'GoalPos:(\d+)\s+PresPos:(\d+)\s+PresVel:(\d+)', line)
            if match:
                time_index.append(idx)  # Gunakan indeks sebagai waktu
                goal_pos.append(int(match.group(1)))
                pres_pos.append(int(match.group(2)))
                pres_vel.append(int(match.group(3)))

    # Normalisasi data agar sesuai dengan rentang -0.04 hingga 0.04
    goal_pos = normalize(goal_pos, 0.00, 0.08)
    pres_pos = normalize(pres_pos, 0.00, 0.08)
    pres_vel = normalize(pres_vel, 0.00, 0.08)

    return time_index, goal_pos, pres_pos, pres_vel

# Fungsi untuk normalisasi data ke rentang tertentu
def normalize(data, min_val, max_val):
    if not data:
        return []
    data_min, data_max = min(data), max(data)
    return [min_val + (x - data_min) * (max_val - min_val) / (data_max - data_min) for x in data]

# Fungsi membuat grafik
def plot_motor_data(time_index, goal_pos, pres_pos, pres_vel):
    plt.figure(figsize=(10, 5))

    # Plot data dengan warna berbeda
    plt.plot(time_index, goal_pos, label="GoalPos", linestyle="--", marker="o", color="b")
    plt.plot(time_index, pres_pos, label="PresPos", linestyle="-", marker="s", color="r")
    plt.plot(time_index, pres_vel, label="PresVel", linestyle="-", marker="^", color="g")

    # Konfigurasi grafik
    plt.xlabel("Waktu (Index)")
    plt.ylabel("Nilai (dalam skala -0.04 hingga 0.04)")
    plt.title("Grafik Motor terhadap Waktu")
    plt.ylim(0.00, 0.08)  # Rentang sumbu Y tetap
    plt.legend()
    plt.grid()

    # Tampilkan grafik
    plt.show()

# Main Program
filename = "dynamixel_data_log.txt"  # Ganti dengan nama file yang sesuai
time_index, goal_pos, pres_pos, pres_vel = read_motor_data(filename)

# Periksa apakah ada data sebelum membuat grafik
if time_index and goal_pos and pres_pos and pres_vel:
    plot_motor_data(time_index, goal_pos, pres_pos, pres_vel)
else:
    print("Parsing data gagal! Periksa format file.")
