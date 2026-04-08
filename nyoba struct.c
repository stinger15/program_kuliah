#include <stdio.h>
#include <stdlib.h>
#include <string.h>
struct Student{
	char nama [50];
	char jurusan [50];
	char alamat [50];
	int age;
	double ipk;
};
int main(){
	struct Student mhs1;
	mhs1.age = 18;
	mhs1.ipk = 3.5;
	strcpy(mhs1.nama, "okin");
	strcpy(mhs1.jurusan, "TRKB");
	strcpy(mhs1.alamat, "Depok");
	
	struct Student mhs2 = {"azka", "TRKB", "Sentul", 18, 3.2};
	
	printf("nama = %s \n", mhs1.nama);
	printf("jurusan = %s \n", mhs1.jurusan);
	printf("umur = %d \n", mhs1.age);
	printf("ipk = %f \n", mhs1.ipk);
	printf("alamat = %s \n", mhs1.alamat);
	
	printf("----------------------\n");
	
	printf("nama = %s \n", mhs2.nama);
	printf("jurusan = %s \n", mhs2.jurusan);
	printf("umur = %d \n", mhs2.age);
	printf("ipk = %f \n", mhs2.ipk);
	printf("alamat = %s", mhs2.alamat);
}
