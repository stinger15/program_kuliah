import matplotlib.pyplot as plt
import re

# Fungsi untuk membaca file dan mengolah data
def read_motor_data(filename):
    goal_pos = []
    pres_pos = []
    pres_vel = []

    with open(filename, 'r') as file:
        for line in file:
            match = re.search(r'GoalPos:(\d+)\s+PresPos:(\d+)\s+PresVel:(\d+)', line)
            if match:
                goal_pos.append(int(match.group(1)))
                pres_pos.append(int(match.group(2)))
                pres_vel.append(int(match.group(3)))

    # Debugging: Cetak hasil parsing
    print("Parsed Data:")
    print("GoalPos:", goal_pos)
    print("PresPos:", pres_pos)
    print("PresVel:", pres_vel)

    return goal_pos, pres_pos, pres_vel

# Fungsi untuk membuat grafik
def plot_motor_data(goal_pos, pres_pos, pres_vel):
    if not goal_pos or not pres_pos or not pres_vel:
        print("Data tidak ditemukan atau parsing gagal!")
        return
    
    x = range(len(goal_pos))  # Sumbu X sebagai indeks waktu

    plt.figure(figsize=(12, 6))

    # Grafik GoalPos vs PresPos
    plt.subplot(2, 1, 1)
    plt.plot(x, goal_pos, label="GoalPos", linestyle="--", marker="o", color="b")
    plt.plot(x, pres_pos, label="PresPos", linestyle="-", marker="s", color="r")
    plt.xlabel("Waktu (Index)")
    plt.ylabel("Posisi")
    plt.title("Grafik GoalPos vs. PresPos")
    plt.legend()
    plt.grid()

    # Grafik PresVel
    plt.subplot(2, 1, 2)
    plt.plot(x, pres_vel, label="PresVel", linestyle="-", marker="^", color="g")
    plt.xlabel("Waktu (Index)")
    plt.ylabel("Kecepatan")
    plt.title("Grafik PresVel terhadap Waktu")
    plt.legend()
    plt.grid()

    plt.tight_layout()
    plt.show()

# Main Program
filename = "dynamixel_data_log.txt"  # Ganti dengan nama file yang sesuai
goal_pos, pres_pos, pres_vel = read_motor_data(filename)

# Periksa apakah ada data sebelum membuat grafik
if goal_pos and pres_pos and pres_vel:
    plot_motor_data(goal_pos, pres_pos, pres_vel)
else:
    print("Parsing data gagal! Periksa format file.")
