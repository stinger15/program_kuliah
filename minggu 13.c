/*
#include<stdio.h>

void menu(){
	printf("Selamat Datang !\n");
	printf("1. Pertambahan\n");
	printf("2. Pengurangan\n");
	printf("3. Perkalian\n");
	printf("4. Pembagian\n");
	printf("Silahkan pilih Menu (1-4): ");
}
int main(){
	menu();
	return 0;
}
*/
#include"stdio.h"
int oddeventest(int b){
	int a;
	a = b % 2;
	return a;
}
int main(){
	int a, hasil;
	a = 5;
	hasil = oddeventest(a);
	printf("a = %d, hasil %d\n", a, hasil);
	return 0;
}
