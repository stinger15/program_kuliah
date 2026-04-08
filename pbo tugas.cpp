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
    
    void input(){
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
                totalgaji=((1800000)+(jamlembur * 20000)+(dinas_luar * 400000)+(presensi * 50000));
            }else if (jabatan=2){
                totalgaji=((2300000)+(jamlembur * 20000)+(dinas_luar * 400000)+(presensi * 50000));
            }else if (jabatan=3){
                totalgaji=((2700000)+(jamlembur * 20000)+(dinas_luar * 400000)+(presensi * 50000));
            }
        }
        void printGaji(){
            cout<<"Nama Karyawan:"<< nama <<endl;
            cout<<"Jabatan:"<< jabatan <<endl;
            cout<<"Jumlah Presensi:"<< presensi <<endl;
            cout<<"Jumlah Dinas Luar Kota:"<< dinas_luar <<endl;
            cout<<"Total gaji yang didapatkan karyawan tersebut: Rp"<< totalgaji <<endl;
        }
	
};
int main(){
    gaji b;
 
	b.input();
	b.total();
	b.printGaji();

}
