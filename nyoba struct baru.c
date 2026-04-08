#include<stdio.h>
#include<string.h>
#include<stdlib.h>
struct student{
	char nama [50];
	char alamat [50];
	int age;
	char sekolah [50];
};

int main(){
	struct student mhs2;
	mhs2.age = 19;
	strcpy(mhs2.nama, "okin");
	strcpy(mhs2.alamat, "Depok");
	strcpy(mhs2.sekolah, "Swiss");
	
	printf("nama : %s \n", mhs2.nama);
	printf("umur : %d \n", mhs2.age);
	printf("alamat : %s \n", mhs2.alamat);
	printf("sekolah : %s \n", mhs2.sekolah);
}
