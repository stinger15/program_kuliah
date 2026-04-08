#include<iostream>
#include<string.h>
using namespace std;

class gaji{
    public:
	string nama;
    int jabatan;
    int jamlembur;
    int dinas_luar;
    int presensi;
    int totalgaji;
    
string printGaji(){
	return "berikut adalah program gaji karyawan\n";
}

    void Input(){
        cout<<"Nama Karyawan = "<<endl;
        cin>>nama;
        cout<<"Masukkan Jabatan=\n"<<endl;
        cout<<"1. Teknisi"<<endl;
        cout<<"2. RnD"<<endl;
        cout<<"3. Kepala Divisi"<<endl;
        cin>>jabatan;
        cout<<"Masukkan Jam Lembur="<<endl;
        cin>>jamlembur;
        cout<<"Masukkan jumlah dinas keluar kota="<<endl;
        cin>>dinas_luar;
        cout<<"Presensi Kehadiran="<<endl;
        cin>>presensi;
        }
			void total(){
            if (jabatan=1){
                totalgaji=((1800000)+(jamlembur * 25000)+(dinas_luar * 600000)+(presensi * 60000));
            }else if (jabatan=2){
                totalgaji=((2400000)+(jamlembur * 25000)+(dinas_luar * 600000)+(presensi * 60000));
            }else if (jabatan=3){
                totalgaji=((2900000)+(jamlembur * 25000)+(dinas_luar * 600000)+(presensi * 60000));
            }
}
};
class printgaji: public gaji{
		public:
			string printGaji(){
            cout<<"Nama Karyawan:"<< nama <<endl;
            cout<<"Jabatan:"<< jabatan <<endl;
            cout<<"Jumlah Presensi:"<< presensi <<endl;
            cout<<"Jumlah Dinas Luar Kota:"<< dinas_luar <<endl;
            cout<<"Total gaji yang didapatkan karyawan tersebut: Rp"<< totalgaji <<endl;
        return "berikut adalah akhir program gaji karyawan";
		}
};
int main(){
 	printgaji b;
 	cout<<b.gaji::printGaji();
	b.Input();
	b.total();
	cout<<b.printGaji();

	return 0;
}
