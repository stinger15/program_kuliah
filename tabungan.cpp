#include<iostream>
using namespace std;

class Tabungan {
private:
	int saldo, saldoawal;

public:
	string nama, alamat;
	int SimpanUang, AmbilUang, i, yuan, usd, idr, saldotarik, x, balik;
	
	void tabungan() {
		cout << "Masukkan Nama : " << endl;
		cin >> nama;
		cout << "Masukkan Alamat : " << endl;
		cin >> alamat;
	}

	int GetSaldo(int x) {
		saldoawal = x;
		return saldoawal;
		cout << " Saldo Awal = " << saldoawal << endl;
	}
	void Simpan() {
		cout << "Menu Tabungan (Setor Tunai) : \n Pilih Mata Uang" << endl;
		cout << "1. Yuan\n2. USD\n3. IDR" << endl;
		cin >> i;
		if (i == 1) {
			cout << "Masukkan Jumlah Uang Yang Akan Disimpan (Yuan) = " << endl;
			cin >> yuan;
			saldoawal = saldoawal + yuan * 3000;
		}
		if (i == 2) {
			cout << "Masukkan Jumlah Uang Yang Akan Disimpan (USD) = " << endl;
			cin >> usd;
			saldoawal = saldoawal + usd * 15000;
		}
		if (i == 3) {
			cout << "Masukkan Jumlah Uang Yang Akan Disimpan (IDR) = " << endl;
			cin >> idr;
			saldoawal = saldoawal + idr;
		}
		saldo = saldoawal;
		cout << " SETORAN BERHASIL " << endl;
		cout << " Saldo Sekarang = " << saldo << endl;

	}
	void Ambil() {
		cout << "==============================" << endl;
		cout << "Menu Tabungan (Tarik Tunai) : \n Pilih Mata Uang" << endl;
		cout << "1. Yuan\n2. USD\n3. IDR" << endl;
		cin >> i;

		if (i == 1) {
			cout << "Masukkan Jumlah Uang Yang Akan Ditarik (Yuan) = " << endl;
			cin >> yuan;
			saldotarik = yuan * 3000;
		}
		if (i == 2) {
			cout << "Masukkan Jumlah Uang Yang Akan  Ditarik (USD) = " << endl;
			cin >> usd;
			saldotarik = usd * 15000;
		}
		if (i == 3) {
			cout << "Masukkan Jumlah Uang Yang Akan  Ditarik (IDR) = " << endl;
			cin >> idr;
			saldotarik = idr;
		}
		saldo = saldo - saldotarik;
		if (i == 1) {
			cout << " Penarikan = " << yuan << " Yuan" << endl;
		}
		if (i == 2) {
			cout << " Penarikan = " << usd << " USD" << endl;
		}
		if (i == 3) {
			cout << " Penarikan = " << idr << " IDR" << endl;
		}
		cout << " Konversi Penarikan = " << saldotarik << " IDR" << endl;
		cout << " Saldo Sekarang = " << saldo << endl;
	}
};

int main() {
	int balik;
	cout <<"selamat datang di BANK PASTI UNTUNG" <<endl;
	Tabungan orang;
	orang.GetSaldo(100000);  
	orang.tabungan();		
	orang.Simpan();		
	orang.Ambil();		
 		cout << "apakah anda ingin bertransaksi lagi?" << endl;
		cout << "1.Ya\n2.Tidak" << endl;
		cin >> balik;
		if(balik == 1){
			orang.tabungan();
			orang.Simpan();		
			orang.Ambil();
			}
			else if(balik == 2){
				cout << "terima kasih" << endl;
			}
}
