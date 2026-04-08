%%Contoh 8
%Menentukan koefisien filter Butterworth Highpass
%Plot respon frekuensi BZT
close all
clear all
clc

FT = 8000;  %dalam Hz
Fp = 2000;   %dalam Hz
Fs = 500;  %dalam Hz
Rp = 3;     %dalam dB
Rs = 20;    %dalam dB
Wp = Fp/(0.5*FT);
Ws = Fs/(0.5*FT);

%Orde dan koefisien filter Butterworth
[N,Wn]  = buttord(Wp,Ws,Rp,Rs);
[b,a]   = butter(N,Wp,'high');
[B,A]   = freqz(b,a,512);
mag     = 20*log10(abs(B));
disp('Orde filter = ');disp(N)
disp('Koefisien Pembilang = '); disp(b)
disp('Koefisien Penyebut = '); disp(a)

%Plot Respon Frekuensi
plot(A/pi, mag)
xlabel('frekuensi normalisasi')
ylabel('gain, dB')
