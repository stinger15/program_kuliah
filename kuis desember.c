#include<stdio.h>
#include<stdlib.h>
#include<string.h>

struct darah{
	float HB;
	int sistol;
	int diastol;
};

struct Health_data{
	char *nama;
	struct darah blood_A,blood_B,blood_AB,blood_O;
	float suhu_badan;
};

typedef struct Health_data hdata;
typedef struct Health_data data_pasien;
typedef struct darah blood_data;

int main(){
	struct Health_data pasien_1;
	pasien_1.blood_B.HB = 74;
	pasien_1.suhu_badan = 36.6;
	strcpy(pasien_1.nama, "okin");
	
	struct Health_data pasien_2;
	pasien_2.suhu_badan = 35.6;
	pasien_2.blood_A.diastol = 80;
	strcpy(pasien_2.nama, "deus");
	
	printf("nama = %s", pasien_1.nama);
	printf("darah = %f", pasien_1.blood_B.HB);
	printf("suhu badan = %f", pasien_1.suhu_badan);
	
	printf("----------------------------\n");
	
	printf("nama = %s", pasien_2.nama);
	printf("darah = %f", pasien_2.blood_A.diastol);
	printf("suhu badan = %f", pasien_2.suhu_badan);
		
	
	return 0;
}
