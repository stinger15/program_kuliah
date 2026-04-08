#include <stdio.h>
#include <stdlib.h>
#include <string.h>
struct Student{
	char nama [50];
	char alamat [50];
	int age;
	char sekolah [50];
};

int main(){
	struct Student mhs1;
	mhs1.age = 18;
	strcpy(mhs1.nama, "okin");
	strcpy(mhs1.alamat, "Depok");
	strcpy(mhs1.sekolah, "Unair");
	
	printf("nama = %s \n", mhs1.nama);
	printf("umur = %d \n", mhs1.age);
	printf("alamat = %s \n", mhs1.alamat);
	printf("sekolah = %s \n", mhs1.sekolah);
}
