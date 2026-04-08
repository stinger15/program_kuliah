#include <iostream>
#include <string>
using namespace std;
int pembagian(int &da, int &db){
	if(db == 0){
		throw "error: data pembagi nol";
	}
	return da/db;
}
int main(int argc, const char * argv[]){
	int a;
	int b;
	int c;
	
	while (true){
		cout << "Data A:";
		cin >> a;
		cout << "Data B:";
		cin >> b;
		try{
			c = pembagian(a,b);
			cout << c << endl;
		}catch(const char* e){
			cout << e << endl;
		}
	}
	return 0;
}
