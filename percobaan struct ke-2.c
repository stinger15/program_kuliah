#include <stdio.h>
#include <stdlib.h>
#include <string.h>
struct Student{
	char nama [50];
	char alamat [50];
	char sekolah [50];
	int age;
	
};

int main(){
	struct Student mhs1;
	mhs1.age = 18;
	strcpy(mhs1.nama, "okin");
	strcpy(mhs1.alamat, "Depok");
	strcpy(mhs1.sekolah, "Unair");
	
	struct Student mhs2 = {"azka", "Sentul", "Unair", 19};
		
	
	printf("nama = %s \n", mhs1.nama);
	printf("umur = %d \n", mhs1.age);
	printf("alamat = %s \n", mhs1.alamat);
	printf("sekolah = %s \n", mhs1.sekolah);
	
	printf("-----------------------\n");
	
	printf("nama = %s \n", mhs2.nama);
	printf("umur = %d \n", mhs2.age);
	printf("alamat = %s \n", mhs2.alamat);
	printf("sekolah = %s \n", mhs2.sekolah);
	
	printf("------------------------\n");
	
	printf("nama = %s \n", mhs3.nama);
	printf("umur = %d \n", mhs3.age);
	printf("alamat = %s \n", mhs3.alamat);
	printf("sekolah = %s", mhs3.sekolah);
}
