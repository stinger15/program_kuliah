import numpy as np
import matplotlib.pyplot as plt
from scipy.signal import buttord, butter, freqz

# Given specifications
FT = 1000  # Sampling frequency in Hz
Fp1 = 200  # Lower passband frequency in Hz
Fp2 = 300 # Upper passband frequency in Hz
Fs1 = 50  # Lower stopband frequency in Hz
Fs2 = 450 # Upper stopband frequency in Hz
Rp = 3     # Passband ripple in dB
Rs = 20    # Stopband attenuation in dB

# Normalized frequencies
Wp = [Fp1 / (0.5 * FT), Fp2 / (0.5 * FT)]
Ws = [Fs1 / (0.5 * FT), Fs2 / (0.5 * FT)]

# Calculate the order and natural frequencies of the filter
N, Wn = buttord(Wp, Ws, Rp, Rs)

# Calculate the filter coefficients for a bandpass filter
b, a = butter(N, Wn, btype='band')

# Frequency response
w, h = freqz(b, a, 512)
mag = 20 * np.log10(np.abs(h))

print(f"Order of the filter = {N}")
print(f"Numerator coefficients (b) = {b}")
print(f"Denominator coefficients (a) = {a}")

# Plot frequency response
plt.plot(w / np.pi, mag)
plt.xlabel('Normalized Frequency')
plt.ylabel('Gain (dB)')
plt.title('Butterworth Bandpass Filter Frequency Response')
plt.grid()
plt.show()
