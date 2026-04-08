#include <iostream>
#include <stdio.h>
#include <string>
using namespace std;
class staff {
public :
    string name;
    string jabatan;
    string telepon;
    string alamat;
    int k;
    int i;
    int total;

    staff(int i = 0) {
        total = i;
    }
    void addstaff() {
        cout << "Jumlah karyawan yang akan di Mendaftar : ";
        cin >> k;
        fflush(stdin);
       

        for (i = 0; i<k; i++) {
            cout << i + 1 << ".)" << endl;
            cout << "NAMA               : "; getline(cin,name);
            fflush(stdin);
            cout << "JABATAN            : "; getline(cin,jabatan);
            fflush(stdin);
            cout << "NOMOR HP           : "; getline(cin,telepon);
            fflush(stdin);
            cout << "ALAMAT             : "; getline(cin,alamat);
            fflush(stdin);

            cout << " " << endl;
        }
    }

};
int main() {

    cout << " PROGRAM PEREKRUTAN KARYAWAN PT MAJU RAYA BERSAMA " << endl;
    cout << " ================================================" << endl;

    staff a;
    a.addstaff();


    return 0;

}
