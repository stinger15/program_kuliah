#include <string.h>
#include <iostream>
#include <iomanip>
#include <math.h>

using namespace std;

class Hitung
{
    private:
    struct koordinat
    {
        double x,y;
    };typedef struct koordinat titik;

    double input_berat; 
    double tmp_berat_kg; 
    double input_kecepatan; 
    double tmp_kecepatan_ms; 
    double input_titik;
    double hitung_jarak;
    int input_konversi;

    void konversi(int g, char h)
    {
        if (h=='p')
        {
            if (g == 1) //buat input meter
            {
                Hitung::tanyaKoordinat();
                cout << "\n\t Jarak a ke b = "<< Hitung::hitung_jarak << " m"<<endl;
            }    
            else if (g == 2) //buat input inch
            {
                Hitung::tanyaKoordinat();
                cout << "\n\t Jarak a ke b = "<< (Hitung::hitung_jarak*39.3701) << " inch"<<endl;
            }
            else if (g == 3) //buat input yard
            {
                Hitung::tanyaKoordinat();
                cout << "\n\t Jarak a ke b = "<< (Hitung::hitung_jarak*1.09361) << " Yard"<<endl;
            }
        }
        Hitung::display(1);
        cout << "\t Jarak dikonversi ke = ";
        cin >> Hitung::input_konversi;

        if(Hitung::input_konversi == 1)
        {
            cout << "\n\t Jarak a ke b = "<< Hitung::hitung_jarak << " m"<<endl<<endl;
        }
        else if(Hitung::input_konversi == 2)
        {
            cout << "\n\t Jarak a ke b = "<< (Hitung::hitung_jarak*39.3701) << " inch"<<endl<<endl;
        }
        else if(Hitung::input_konversi == 3)
        {
            cout << "\n\t Jarak a ke b = "<< (Hitung::hitung_jarak*1.09361) << " Yard"<<endl<<endl;
        }

        system("pause");
        Hitung();
        
    }
    void konversi(int a, int b) //buat yang berat dan kecepatan
    {
        if (b == 2) 
        {
            if (a == 1) //menu berat kg
            {
                cout << "\t Masukkan berat dalam Kg : ";
                cin >> Hitung::input_berat;
                Hitung::tmp_berat_kg = Hitung::input_berat;

            }
            else if (a == 2) //menu berat pound
            {
                cout << "\t Masukkan berat dalam Pound : ";
                cin >> Hitung::input_berat;
                Hitung::tmp_berat_kg = (Hitung::input_berat/2.2046);
            }
            else if (a == 3) //menu berat Oz
            {
                cout << "\t Masukkan berat dalam Oz : ";
                cin >> Hitung::input_berat;
                Hitung::tmp_berat_kg = (Hitung::input_berat/35.274);
            }
            Hitung::konversi(Hitung::tmp_berat_kg,'b', 2);
        }
        else if (b == 3)//buat kecepatan
        {
            if (a==1) //menu kecepatan km/h
            {
                cout << "\t masukkan kecepatan dalam (Km/h) : ";
                cin >> Hitung::input_kecepatan;
                Hitung::tmp_kecepatan_ms = (Hitung::input_kecepatan/3.6);
            }
            if (a==2) //menu kecepatan m/s
            {
                cout << "\t masukkan kecepatan dalam (m/s) : ";
                cin >> Hitung::input_kecepatan;
                Hitung::tmp_kecepatan_ms = Hitung::input_kecepatan;
            }
            if (a==3) //menu kecepatan knot
            {
                cout << "\t masukkan kecepatan dalam (knot) : ";
                cin >> Hitung::input_kecepatan;
                Hitung::tmp_kecepatan_ms = (Hitung::input_kecepatan/1.944);
            }
            Hitung::konversi(Hitung::tmp_kecepatan_ms,'k', 3);
        }
    }
    void konversi (double c, char d, int f) // buat ubah masukan berat dan kecepatan
    {
        if(d == 'b' && f == 2) //ubah ke satuan berat lainnya
        {
            Hitung::display(2);
            cout << "\t di konversi ke: ";
            fflush(stdin);
            cin >> Hitung::input_display;
            if (Hitung::input_display == 1) //ubah ke kg
            {
                cout<<"\n\t Kg = " << c <<endl; 
            }
            else if (Hitung::input_display == 2) //ubah ke pound
            {
                cout<<"\n\t pound = " << (c*2.20462) <<endl; 
            }
            else if (Hitung::input_display == 3) //ubah ke Oz
            {
                cout<<"\n\t Oz = " << (c*35.274) <<endl; 
            }
            system("pause");
            Hitung();
        }
        if(d == 'k' && f == 3) //ubah ke satuan kecepatan akhir
        {
            Hitung::display(3);
            cout << "\t di konversi ke: ";
            fflush(stdin);
            cin >> Hitung::input_display;
            if (Hitung::input_display == 1) //ubah ke Km/h
            {
                cout<<"\n\t Km/h = " << (c*3.6) <<endl; 
            }
            else if (Hitung::input_display == 2) //ubah ke M/s
            {
                cout<<"\n\t m/s = " << c <<endl; 
            }
            else if (Hitung::input_display == 3) //ubah ke knot
            {
                cout<<"\n\t Knot = " << (c*1.944) <<endl; 
            }
            system("pause");
            Hitung();
        }
    }

    double tanyaKoordinat()
    {
        titik a,b;
        cout << "\n\t [titik a]" << endl;
        cout << "  koordinat x: ";
        scanf("%lf", &a.x);
        cout << "\n  koordinat y: ";
        scanf("%lf", &a.y);

        cout << "\n\t [titik b]" << endl;
        cout << "  koordinat x: ";
        scanf("%lf", &b.x);
        cout << "\n  koordinat y: ";
        scanf("%lf", &b.y);

        Hitung::hitung_jarak = sqrt (pow((a.x - b.x),2) + pow((a.y - b.y),2));
        
        return (Hitung::hitung_jarak);
    }

    public:
        int input_menu; 
        int input_display; 
        Hitung()
        {
            system ("CLS");
            cout << "\t\t == Konversi =="<<endl <<endl;
            cout << "\t [1] panjang"<<endl;
            cout << "\t [2] berat" <<endl;
            cout << "\t [3] kecepatan" <<endl;
            cout << "\t pilihan menu: ";
            cin >> Hitung::input_menu;

            if(Hitung::input_menu == 1 )
            {
                Hitung::display(input_menu);
                cout << "\t Pilihan anda: ";
                cin >> Hitung::input_display;
                Hitung::konversi(input_display,'p');
        
            }
            else if (Hitung::input_menu == 2)
            {
                Hitung::display(input_menu);
                cout << "\t Pilihan anda: ";
                cin >> Hitung::input_display;
                Hitung::konversi(input_display,2);

                Hitung::display(2);
                cout << "\t di konversi ke: ";
                fflush(stdin);
                cin >> Hitung::input_display;
            }
            else if(Hitung::input_menu ==3)
            {
                Hitung::display(input_menu);
                cout << "\t Pilihan anda: ";
                cin >> Hitung::input_display;
                Hitung::konversi(input_display,3);
                
                Hitung::display(3);
                cout << "\t di konversi ke: ";
                fflush(stdin);
                cin >> Hitung::input_display;
            }
            else 
            {
                cout << "\t\terror" <<endl;
                system("pause");
                Hitung();
            }

        }
    void display(int c)
    {
        if(c == 1)
        {
            cout << "\n\t [1] meter"<< endl;
            cout << "\t [2] inch"<< endl;
            cout << "\t [3] yard"<< endl;
        }
        else if(c == 2)
        {
            cout << "\n\t [1] Kg"<< endl;
            cout << "\t [2] pound"<< endl;
            cout << "\t [3] Oz"<< endl;
        }
        else if(c == 3)
        {
            cout << "\n\t [1] Km/h"<< endl;
            cout << "\t [2] m/s"<< endl;
            cout << "\t [3] knot"<< endl;
        }
    }    
};

int main(){
	hitung a;
	
	a.tanyakoordinat();
}
