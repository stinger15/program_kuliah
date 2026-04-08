#include <iostream>

using namespace std;

class Fashion {
protected :
int Tahun, Jumlah;
long int Harga;

public :
void setTahun(int x) {
Tahun = x;
}
void setJumlah(int x) {
Jumlah = x;
}
void setHarga(long int x) {
Harga = x;
}
int getTahun() {
return Tahun;
}
int getJumlah() {
return Jumlah;
}
float getHarga() {
return Harga;
}
};

class Sepatu : public Fashion{
protected :
string brand;
long int Ukuran;

public:
void setBrand(string x){
brand = x;
}
void setUkuran(float x) {
Ukuran = x;
}
string getBrand() {
return brand;
}
float getUkuran() {
return Ukuran;
}
void printSepatu() {
cout << endl;
cout << "Tahun : " << Tahun << "| Jumlah : " << Jumlah << "| Harga : Rp" << Harga << "| Brand : " << brand << "| Ukuran : " << Ukuran;
}
};

class Pakaian : public Fashion {
protected:
string gender, model, Warna;

public:
void setGender(string x) {
gender = x;
}
void setModel(string x) {
model = x;
}
void setWarna(string x) {
Warna = x;
}
string getGender() {
return gender;
}
string getType() {
return model;
}
string getWarna() {
return Warna;
}
void printPakaian() {
cout << endl;
cout << "Tahun : " << Tahun << "| Amount : " << Jumlah << "| Harga : Rp" << Harga << "| Gender : " << gender << "| Model : " << model << "| Warna : " << Warna;
}
};

class Aksesoris : public Fashion {
protected:
string tipe, material;

public :
void setTipe(string x) {
tipe = x;
}
void setMaterial(string x) {
material = x;
}
string getTipe() {
return tipe;
}
string getMaterial() {
return material;
}
void printAksesoris() {
cout << endl;
cout << "Tahun : " << Tahun << "| Jumlah : " << Jumlah << "| Harga : Rp" << Harga << "| Tipe : " << tipe << "| Material : " << material ;
}
};

int main() {
Pakaian data1, data2, data4, data5;
Sepatu data3, data8;
Aksesoris data6, data7;

data1.setTahun(2020);
data1.setJumlah(123);
data1.setHarga(120000);
data1.setGender("L");
data1.setModel("Jaket");
data1.setWarna("Hitam");
data1.printPakaian();

data2.setTahun(2021);
data2.setJumlah(330);
data2.setHarga(320000);
data2.setGender("P");
data2.setModel("Dress");
data2.setWarna("Merah");
data2.printPakaian();

data3.setTahun(2022);
data3.setJumlah(10 );
data3.setHarga(1400000);
data3.setBrand("Nike");
data3.setUkuran(38);
data3.printSepatu();

data4.setTahun(2020);
data4.setJumlah(24 );
data4.setHarga(120000);
data4.setGender("L");
data4.setModel("Kemeja");
data4.setWarna("Biru");
data4.printPakaian();

data5.setTahun(2021);
data5.setJumlah(33 );
data5.setHarga(120000);
data5.setGender("L");
data5.setModel("Kaos");
data5.setWarna("Putih");

data6.setTahun(2022);
data6.setJumlah(56 );
data6.setHarga(120000);
data6.setTipe("Ikat Pinggang");
data6.setMaterial("Kain");
data6.printAksesoris();

data7.setTahun(2019);
data7.setJumlah(34 );
data7.setHarga(80000);
data7.setTipe("Topi");
data7.setMaterial("Kulit");
data7.printAksesoris();

data8.setTahun(2017);
data8.setJumlah(8  );
data8.setHarga(3000000);
data8.setBrand("Adidas");
data8.setUkuran(42);
data8.printSepatu();

}
