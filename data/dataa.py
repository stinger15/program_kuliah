import pandas as pd
import numpy as np

file_csv = "aruco_cam_pose_1m_480p.csv"
JARAK_NYATA = 1.0  # meter

df = pd.read_csv(file_csv)
df = df[df["detected"] == 1]

error = df["cam_z"] - JARAK_NYATA

print("=== ANALISIS ERROR JARAK ===")
print("Error rata-rata :", error.mean(), "meter")
print("Error maksimum :", error.abs().max(), "meter")
print("Error minimum  :", error.abs().min(), "meter")
