#include <iostream>
#include <stdio.h>
#include <windows.h>
using namespace std;

int main(){
	
	SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE),02);
	
	string angka;
	cout << "01011001011010110101101010101010010101010101010110101010\n";
	cin >> angka;
	
	cout << "01100101010011010101010100111010101101010101011101010101\n0010101101010101011010101010101010101000101010101010110101\n";
	cin >> angka;
	
	cout << "0101101010010010110101010101101010101011010101010101010\n";
	cout << "terima kasih telah mengikuti, anda gabut sekali yah" << endl;
	
	return 0;
	}
