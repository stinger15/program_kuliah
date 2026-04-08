#include<iostream>
#include<string.h>

class Mobil {
public:
string cekInfo() {
return "Ini berasal dari class Mobil”;
}
};
class Garuda: public Mobil {
public:
string cekInfo() { return "Ini berasal dari class Garuda”; }
};
int main()
{ Garuda viar;
cout << viar.cekInfo() << endl;
cout << innoba.Mobil::cekInfo() << endl;
return 0;
}
