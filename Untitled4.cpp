#include<iostream>
#include<string.h>
using namespace std;

class Storage{
    public:
        int Id=0;
        char Nama[20];
        
        void setId(int n){
            Id=n;
        }
        
        void setNama(char n[20]){
            strcpy(Nama,n);
        }
};

class Book: public Storage{
    public:
        bool status;
        int tgl_pinjam,bln_pinjam,thn_pinjam;
        int tgl_kembali,bln_kembali,thn_kembali;
};

class Employee: public Storage{
};

class Member: public Storage{
    public:
        int Borrow;
};

struct Stacks{
    int Id_member;
    int Id_buku;
    int Index=-1;
}Stack[200],stack;

int main(){
	int pilMenu;
    int biaya;
    int repeat=1;
    
    Book Buku[50];
    Member Anggota[1000];

    int id_temp,id_buku,id_member;
    char nama[20];
    while(repeat){
        cout<<"====================================================================="<<endl;
        cout<<"\tSelamat Datang di Perpustakaan TRKB \n";
        cout<<"====================================================================="<<endl;
        cout<<"\n1. Form Peminjaman";
        cout<<"\n2. Form Pengembalian";
        cout<<"\n3. Keluar";
        cout<<"\nInput Menu : ";
        cin>>pilMenu;
        switch (pilMenu){
            case 1:
                cout<<"\n Form Daftar Buku ";
                cout<<"\nInput Id Buku : ";
                cin>>id_temp;
                if(Buku[id_temp].Id == 0){
                    Buku[id_temp].setId(id_temp);
                    cout<<"Input Nama Buku : ";
                    cin>>nama;
                    Buku[id_temp].setNama(nama);
                    cout << "\nBuku "<<id_temp<<"_"<<nama<<" telah disimpan dalam data\n\n\n"<<endl;

                }else
                    cout<<"\nId Buku Telah Digunakan";
            break;
            case 2:
                cout<<"\n Form Peminjaman ";
                cout<<"\nInput Id Member : ";
                cin>>id_member;
                cout<<"Input Id Buku : ";
                cin>>id_buku;
                
                if(Buku[id_buku].status==0){
                    Buku[id_buku].status=1;
                    stack.Index++;
                    Anggota[id_member].Borrow=1;
                    cout<<"\nTanggal Peminjaman: ";
                    cin>>Buku[id_buku].tgl_pinjam;
                    cout<<"\nBulan Peminjaman: ";
                    cin>>Buku[id_buku].bln_pinjam;
                    cout<<"\nTahun Peminjaman: ";
                    cin>>Buku[id_buku].bln_pinjam;
                    Stack[stack.Index].Id_member=id_member;
                    Stack[stack.Index].Id_buku=id_buku;
                    biaya++;
                    cout << "Buku dengan ID "<<id_buku<< "telah dipinjam\n\n";
                }else
                cout<<"\nBuku sedang dipinjam";
            break;
            case 3:
                cout<<"\n Form Pengembalian ";
                cout<<"\nInput Id Member : ";
                cin>>id_member;
                cout<<"Input Id Buku : ";
                cin>>id_buku;
                
                if(Buku[id_buku].status==1){
                    Buku[id_buku].status=0;
                    Anggota[id_temp].Borrow++;
                    
                    cout<<"\nTanggal Pengembalian: ";
                    cin>>Buku[id_buku].tgl_kembali;
                    cout<<"\nBulan Pengembalian: ";
                    cin>>Buku[id_buku].bln_kembali;
                    cout<<"\nTahun Pengembalian: ";
                    cin>>Buku[id_buku].thn_kembali;
                    Stack[stack.Index].Id_member=id_member;
                    Stack[stack.Index].Id_buku=id_buku;
                    cout <<"Buku dengan ID "<<id_buku<<" telah dikembalikan\n\n";
                }else
                    cout<<"\nBuku Tidak Sedang Dipinjam";
            break;
            case 4:
                repeat=0;
            default:
                cout<<"\n\n!!! MENU TIDAK DITEMUKAN !!!";
        }
    }
    
}
