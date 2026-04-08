#include <iostream>
#include <stdio.h>
#include <windows.h>
#include <dos.h>
#include <conio.h>
using namespace std;

struct orang {
    char *name;
    int age;
};

int main (void){
	
	SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE),02);
	
	string nama;
	string kabar;
	
	struct orang niko;
	char *niko.name = "Ferdian Nicholas";
	char *niko.age = "18";
	
	
	
	cout << "I===============Selamat datang===============I\n";
	cout << "I===============diprogram niko===============I\n";
	cout << "I      ========having fun yaa!!========      I\n";
	
	cout << "Siapa anda?";
	cin >> nama;
	
	cout << "mengidentifikasi.......\n";  Sleep (1500);
	cout << "identifikasi selesai\n";
	
	cout << "bagaimana kabar anda?";
	cin >> kabar;
	
	cout << "terima kasih telah mencoba"; Sleep (3000);
	
	return 0;
}
