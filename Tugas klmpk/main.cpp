#include<iostream>
#include<exception>
#include"interior.h"
#include"exterior.h"
#include"mesin.h"

using namespace std;

int main(){
	Interior inter1;
	Exterior exter1;
	Mesin eng1;
	try{
		cout << "===========================================" << endl;
    	cout << "\tPROGRAM QUALITY CONTROL" << endl;
    	cout << "\t  MOBIL NEO-SANTARA" << endl;
    	cout << "===========================================" << endl;
		cout <<"QUALITY CONTROL (PEMASANGAN INTERIOR)" <<endl;
		cout <<"Perusahaan Mobil NEO-Santara" << endl <<endl;
		inter1.Jokdepan();
		inter1.Jokblkng();
		inter1.Sabukpngmn();
		inter1.Kacafilm();
		inter1.Headunit();
		inter1.Dashboard();
		inter1.Karet();
		inter1.output();
		cout << "\nQUALITY CONTROL (PEMASANGAN EXTERIOR)" << endl;
		cout << "Perusahaan Mobil Neo-Santara" << endl << endl;
		exter1.Lampudpn();
		exter1.Lampusein();
		exter1.Lampublkng();
		exter1.Pintudpn();
		exter1.Pintublkng();
		exter1.Kapdepan();
		exter1.Roda();
		exter1.output();
		cout << "\nQUALITY CONTROL (PEMASANGAN MESIN)" << endl;
		cout << "Perusahaan Mobil Neo-Santara" << endl << endl;
		eng1.Radiator();
		eng1.Olimesin();
		eng1.Oligear();
		eng1.Minyakrem();
		eng1.Aki();
		eng1.ABS();
		eng1.Pendingin();
		eng1.output();
}
catch (const char* e) {
cout << e << endl;
}
return 0;

	
}
