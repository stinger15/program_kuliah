#include<iostream>
class shape{
	public:
		virtual float getluas() =0;
		virtual float getkeliling() =0;
};
class persegi: public shape{
	private:
		float sisi;
	public:
		persegi(float dsisi){
			sisi= dsisi;
		}
	float getluas(){
		return sisi * sisi;
	}
	float getkeliling(){
		return 4 * sisi;
	}
};
void printshape(shape &bentuk){
	std::cout << "luas:" << bentuk.getluas() << std::endl;
	std::cout << "keliling:" << bentuk.getkeliling() <<std::endl;
}
int main(int argc, const char * argv[]){
	persegi pp(5);
	
	printshape(pp);
}
