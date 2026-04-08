#include <iostream>
#include <stdio.h>
#include <windows.h>
using namespace std;

int main(){
	
	SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE),02);
	
	string kabar;
	string nama;
    cout << "Tuliskan nama: ";
    cin >> nama;

    cout << "Hallo " << nama;
    cout << " selamat datang\n " << endl;
    
    cout << "apa kabar " << nama;
    cout << "?";
    cin >> kabar;
    cout << "terima kasih, tekan enter jika anda ingin keluar ";
    return 0;
} 
