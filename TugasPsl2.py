import numpy as np
import matplotlib.pyplot as plt
from scipy.signal import buttord, butter, freqz

FT = 1000  
Fp1 = 50  
Fp2 = 450 
Fs1 = 200  
Fs2 = 300 
Rp = 3   
Rs = 20  

Wp = [Fp1 / (0.5 * FT), Fp2 / (0.5 * FT)]
Ws = [Fs1 / (0.5 * FT), Fs2 / (0.5 * FT)]

N, Wn = buttord(Wp, Ws, Rp, Rs)

b, a = butter(N, Wn, btype='bandstop')

w, h = freqz(b, a, 512)
mag = 20 * np.log10(np.abs(h))

print(f"Order of the filter = {N}")
print(f"Numerator coefficients (b) = {b}")
print(f"Denominator coefficients (a) = {a}")

plt.plot(w / np.pi, mag)
plt.xlabel('Normalized Frequency')
plt.ylabel('Gain (dB)')
plt.title('Butterworth Bandstop Filter Frequency Response')
plt.grid()
plt.show()
