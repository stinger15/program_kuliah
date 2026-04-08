#include <iostream>
#include <exception>
#include "interior.h"
#include <cstdlib>
using namespace std;
void Interior::Jokdepan() {
cout << "Masukkan Nilai Pemasangan Jok/Kursi Depan (98-100) = ";
cin >> psg_1;
if (psg_1 < 98) {
cout << endl;
throw "Error: INPUTAN DI BAWAH 98. MOBIL TIDAK LAYAK DIRELEASE!!";
cout << endl;
}
if (psg_1 > 100) {
cout << endl;
throw "Error: INPUTAN MELEBIHI 100. HARAP INPUTKAN NILAI DENGAN BENAR!!";
cout << endl;
}
}
void Interior::Jokblkng() {
cout << "Masukkan Nilai Pemasangan Jok/Kursi Belakang (98-100) = ";
cin >> psg_2;
if (psg_2 < 98) {
cout << endl;
throw "Error: INPUTAN DI BAWAH 98. MOBIL TIDAK LAYAK DIRELEASE!!";
cout << endl;
}
if (psg_2 > 100) {
cout << endl;
throw "Error: INPUTAN MELEBIHI 100. HARAP INPUTKAN NILAI DENGAN BENAR!!";
cout << endl;
}
}
void Interior::Sabukpngmn() {
cout << "Masukkan Nilai Pemasangan Sabuk Pengaman (98-100) = ";
cin >> psg_3;
if (psg_3 < 98) {
cout << endl;
throw "Error: INPUTAN DI BAWAH 98. MOBIL TIDAK LAYAK DIRELEASE!!";
cout << endl;
}
if (psg_3 > 100) {
cout << endl;
throw "Error: INPUTAN MELEBIHI 100. HARAP INPUTKAN NILAI DENGAN BENAR!!";
cout << endl;
}
}
void Interior::Kacafilm() {
cout << "Masukkan Nilai Pemasangan Kaca Film (98-100) = ";
cin >> psg_4;
if (psg_4 < 98) {
cout << endl;
throw "Error: INPUTAN DI BAWAH 98. MOBIL TIDAK LAYAK DIRELEASE!!";
cout << endl;
}
if (psg_4 > 100) {
cout << endl;
throw "Error: INPUTAN MELEBIHI 100. HARAP INPUTKAN NILAI DENGAN BENAR!!";
cout << endl;
}
}
void Interior::Headunit() {
cout << "Masukkan Nilai Pemasangan Head Unit (98-100) = ";
cin >> psg_5;
if (psg_5 < 98) {
cout << endl;
throw "Error: INPUTAN DI BAWAH 98. MOBIL TIDAK LAYAK DIRELEASE!!";
cout << endl;
}
if (psg_5 > 100) {
cout << endl;
throw "Error: INPUTAN MELEBIHI 100. HARAP INPUTKAN NILAI DENGAN BENAR!!";
cout << endl;
}
}
void Interior::Dashboard() {
cout << "Masukkan Nilai Pemasangan Dashboard (98-100) = ";
cin >> psg_6;
if (psg_6 < 98) {
cout << endl;
throw "Error: INPUTAN DI BAWAH 98. MOBIL TIDAK LAYAK DIRELEASE!!";
cout << endl;
}
if (psg_6 > 100) {
cout << endl;
throw "Error: INPUTAN MELEBIHI 100. HARAP INPUTKAN NILAI DENGAN BENAR!!";
cout << endl;
}
}
void Interior::Karet() {
cout << "Masukkan Nilai Pemasangan Karet/Karpet Bawah (98-100) = ";
cin >> psg_7;
if (psg_7 < 98) {
cout << endl;
throw "Error: INPUTAN DI BAWAH 98. MOBIL TIDAK LAYAK DIRELEASE!!";
cout << endl;
}
if (psg_7 > 100) {
cout << endl;
throw "Error: INPUTAN MELEBIHI 100. HARAP INPUTKAN NILAI DENGAN BENAR!!";
cout << endl;
}
}
void Interior::output() {
cout << "Rata-rata Persentase Toleransi Kepresisisan dan Kesalahan (Interior) =";
rata1 = (psg_1 + psg_2 + psg_3 + psg_4 + psg_5 + psg_6 + psg_7) / 7;
cout << " " << rata1 << " Persen" << endl;
if (100 - rata1 <= 2) {
cout << "===========================================" << endl;
cout << "\nMobil Layak Untuk DIRELEASE dan DIJUAL\n" << endl;
}
else {
cout << "===========================================" << endl;
cout << "Mobil Tidak Layak Untuk DIRELEASE dan DIJUAL" << endl;
exit(0);
}
}
