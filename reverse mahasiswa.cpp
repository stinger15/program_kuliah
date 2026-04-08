#include<iostream>
using namespace std;

class Nama{
	public:
		char kalimat[20];
		
		void input(){
			cout <<"Masukkan text:"<< endl;
			cin.get(kalimat,20);
		}
		void reverse(){
			int i;
			cout <<"Panjang Text:"<<kalimat<< endl;
			cout <<"Reverse:"<< endl;
			}
		
};
int main(){
	Nama obj1;
	
	obj1.input();
	obj1.reverse();
	
	return 0;
}
