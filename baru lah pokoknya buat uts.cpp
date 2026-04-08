#include<iostream>
#include<string.h>
using namespace std;

class perpus{
	public:
		string nama;
		double nb;
		int id;
		int tgl, bln, thn;
		
		void peminjaman(){
			cout << "menu peminjaman\n";
			cout << "masukkan nama anda:";
			cin >> nama;
			cout << "masukkan nomor buku:";
			cin >> id;
			cout << "masukkan nama buku:";
			cin >> nb;
			cout << "masukkan tanggal peminjaman:";
			cin >> tgl;
			cout << "masukkan bulan peminjaman:";
			cin >> bln;
			cout << "masukkan tahun peminjaman:";
			cin >> thn;
			cout << "jangan lupa untuk mengembalikan bukunya";
		}
		void pengembalian(){
			cout << "menu pengembalian\n";
			cout << "masukkan nama anda:";
			cin >> nama;
			cout << "masukkan nomor buku:";
			cin >> id;
			cout << "masukkan nama buku:";
			cin >> nb;
			cout << "masukkan tanggal peminjaman:";
			cin >> tgl;
			cout << "masukkan bulan peminjaman:";
			cin >>bln;
			cout << "masukkan tahun peminjaman:";
			cin >> thn;
			cout << "terima kasih telah mengembalikan";
		}
};
int main(){
	int data;
	
	cout << "selamat datang di perpustakaan\n";
	cout << "silahkan memilih:\n";
	cout << "1. meminjam\n2. mengembalikan\n";
	cout << "input data:";
	cin >> data;
	
	if(data=1){
		perpus a;
		
		a.peminjaman();
	}else if(data=2){
		perpus a;
		
		a.pengembalian();
	}
}
