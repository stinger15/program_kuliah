#include<iostream>
using namespace std;

class Mahasiswa {
 public:
 int nim;
 int nilai;
 string nama;
 void input(string data)
 {
 cout << data <<"\n";
 }
 void cetak(){
 cout << "berikut adalah program input data mahasiswa\n";
 }
};
int main() {
 Mahasiswa Ferdian;
 Ferdian.input("Nama Mahasiswa: Andi");
 Ferdian.input("Nilai Mahasiswa: 90");
 Ferdian.cetak();
 return 0;
}
