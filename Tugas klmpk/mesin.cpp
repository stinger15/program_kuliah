#include <iostream>
#include <exception>
#include "mesin.h"
#include <stdlib.h>
using namespace std;
void Mesin::Radiator() {
cout << "Masukkan Nilai Pemasangan Pemasangan Radiator (98-100) = ";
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
void Mesin::Olimesin() {
cout << "Masukkan Nilai Pemasangan Pemasangan Oli Mesin (98-100) = ";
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
void Mesin::Oligear() {
cout << "Masukkan Nilai Pemasangan Pemasangan Oli Gearbox (98-100) = ";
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
void Mesin::Minyakrem() {
cout << "Masukkan Nilai Pemasangan Minyak Rem (98-100) = ";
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
void Mesin::Aki() {
cout << "Masukkan Nilai Pemasangan Pemasangan Aki (98-100) = ";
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
void Mesin::ABS() {
cout << "Masukkan Nilai Pemasangan ABS (98-100) = ";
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
void Mesin::Pendingin() {
cout << "Masukkan Nilai Pemasangan Sistem Pendingin (98-100) = ";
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
void Mesin::output() {
cout << "Rata-rata Persentase Toleransi Kepresisisan dan Kesalahan (Mesin) = ";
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
