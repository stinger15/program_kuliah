#include <iostream>
class shape {
public:
 virtual float getLuas() =0;
 virtual float getKeliling() =0;
};
class persegipanjang : public shape {
private:
 float panjang;
 float lebar;
public:
 persegipanjang(float dpanjang, float dlebar)
 {
 panjang = dpanjang;
 lebar = dlebar;
 }
 float getLuas()
 {
 return panjang * lebar;
 }
 float getKeliling()
 {
 return (2 * (panjang + lebar));
 }
};
class lingkaran : public shape{
private :
 float radius;
public:
 lingkaran (float dradius)
 {
 radius = dradius;
 }
 float getLuas()
 {
 return 3.14 * radius * radius;
 }
 float getKeliling ()
 {
 return 2 * 3.14 * radius;
 }
};
void printshape(shape &bentuk)
{
 std::cout << "Luas : " << bentuk.getLuas() << std:: endl;
 std::cout << "Keliling : " << bentuk.getKeliling() << std:: endl;
}
int main(int argc, const char * argv[]) {

 persegipanjang pp(10,5);
 lingkaran ling(5);

 printshape(pp);
 printshape(ling);

 return 0;
}
