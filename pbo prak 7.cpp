#include<iostream>

using namespace std;

class Karyawan {
public:
	virtual float getToga() =0;
	virtual float getUma() =0;
};

class Gaji : public Karyawan {
private:
	float GP;
	float UM;
	float UT;
	float UL;
	float hari;
public:
	
	Gaji(float dUM, float dhari, float GP){
			hari = dhari;
		
	}
	float getUma( float hari)
	{
		return 120000 * hari;
	}
	float getToga()
	{
		return  (5400000 * getUma);
	}
};
void printKaryawan(Karyawan &bentuk{
	std::cout << "Total Uang Makan:" <<bentuk.getUma() <<std::endl;
	std::cout << "Total Gaji :" <<bentuk.getToga() <<std::endl;
}

int main(int argc, const char * argv[]) {

Gaji pp(5);

printKaryawan(xx);


}
