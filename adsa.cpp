#include<iostream>
#include<string.h>
using namespace std;

class data{
	public:
	string nama;
	int nim;
	double alamat;
	
	void input(){
		cout << "=========Input Biodata Mahasiswa===========\n";
		cout << "Masukkan Nama anda:";
		cin >> nama;
		cout << "Masukkan NIM anda:";
		cin >> nim;
		cout << "Masukkan alamat anda:";
		cin >> alamat;
	}
	void print(){
	cout << "Nama:" << nama;
	cout << "NIM:" << nim;
	cout << "alamat:" << alamat;
	}
};

int main(){
	data a;
	
	a.input();
	a.print();
	
}
