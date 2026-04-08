#include <iostream>
using namespace std;

class Konversi {
protected:
    int a[99];
    int desimal;
    int i;

public:
    void input() {
        cout << " Konversi dari Desimal ke Biner " << endl;
        cout << endl;


        cout << "Input angka desimal: ";
        cin >> desimal;

        for (i=0;desimal>0;i++) {
            a[i] = desimal % 2;
            desimal = desimal / 2;
        }
    }
    void konversibiner() {
        cout << "Angka binernya adalah: ";
        for (i=i-1;i>=0;i--){
            cout << a[i];
        }
        cout << endl;

    }
    void konversihexa(){
    while (desimal != 0) {
                int temp = 0;

                temp = desimal % 16;

                if (temp < 10) {
                    a[i] = temp + 48;
                    i++;
                }
                else {
                    a[i] = temp + 55;
                    i++;
                }
                desimal = desimal / 16;

            }
            for (int j = i - 1; j >= 0; j--) {
                cout << "Angka HEXAnya adalah: ";
                cout << a[j];
            }
}
};

int main()
{
    Konversi angka1;

    angka1.input();
    angka1.konversibiner();
    angka1.konversihexa();

    return 0;
}
