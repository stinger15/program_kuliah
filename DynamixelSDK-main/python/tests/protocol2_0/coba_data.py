import matplotlib.pyplot as plt
import re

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
    goal_pos = normalize(goal_pos, -0.04, 0.04)
    pres_pos = normalize(pres_pos, -0.04, 0.04)
    pres_vel = normalize(pres_vel, -0.04, 0.04)

    return time_index, goal_pos, pres_pos, pres_vel

# Fungsi untuk normalisasi data ke rentang tertentu
def normalize(data, min_val, max_val):
    if not data:
        return []
    data_min, data_max = min(data), max(data)
    return [min_val + (x - data_min) * (max_val - min_val) / (data_max - data_min) for x in data]

# Fungsi membuat dua grafik
def plot_motor_data(time_index, goal_pos, pres_pos, pres_vel):
    fig, axs = plt.subplots(2, 1, figsize=(10, 8), sharex=True)

    # Grafik pertama: Position (GoalPos & PresPos)
    axs[0].plot(time_index, goal_pos, label="GoalPos", linestyle="--", marker="o", color="b")
    axs[0].plot(time_index, pres_pos, label="PresPos", linestyle="-", marker="s", color="r")
    axs[0].set_ylabel("Position (Scaled)")
    axs[0].set_ylim(-0.04, 0.04)
    axs[0].set_title("Position vs Time")
    axs[0].legend()
    axs[0].grid()

    # Grafik kedua: Velocity (PresVel)
    axs[1].plot(time_index, pres_vel, label="PresVel", linestyle="-", marker="^", color="g")
    axs[1].set_xlabel("Time (Index)")
    axs[1].set_ylabel("Velocity (Scaled)")
    axs[1].set_ylim(-0.04, 0.04)
    axs[1].set_title("Velocity vs Time")
    axs[1].legend()
    axs[1].grid()

    plt.tight_layout()
    plt.show()

# Main Program
filename = "dynamixel_data_log.txt"  # Ganti dengan nama file yang sesuai
time_index, goal_pos, pres_pos, pres_vel = read_motor_data(filename)

# Periksa apakah ada data sebelum membuat grafik
if time_index and goal_pos and pres_pos and pres_vel:
    plot_motor_data(time_index, goal_pos, pres_pos, pres_vel)
else:
    print("Parsing data gagal! Periksa format file.")
