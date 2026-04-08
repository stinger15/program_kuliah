#include<stdio.h>

int gaji(){
	char nama[20];
	int jabatan;
	int jamlembur;
	int jumlahDL;
	int jumlahPK;
	float totalgaji;

	printf("Nama Karyaman:");
	scanf("%s", &nama);
	printf("Masukkan Jabatan\n1. Teknisi\n2. RnD\n3. Kepala Divisi\n:");
	scanf("%s", &jabatan);
	printf("Masukkan Jam Lembur:");
	scanf("%d", &jamlembur);
	printf("Masukkan Berapa kali Dinas di luar:");
	scanf("%d", &jumlahDL);
	printf("Presensi Kehadiran:");
	scanf("%d", &jumlahPK);

	if (jabatan = 1){
		totalgaji = (1800000 + jamlembur * 20000 + jumlahDL * 400000 + jumlahPK * 50000);
	}else if (jabatan = 2){
		totalgaji = (2300000 + jamlembur * 20000 + jumlahDL * 400000 + jumlahPK * 50000);
	}else if (jabatan = 3){
		totalgaji = (2700000 + jamlembur * 20000 + jumlahDL * 400000 + jumlahPK * 50000);
	}

	printf("Nama Karyawan: %s", nama);
	printf("jabatan: %s", jabatan);
	printf("Jumlah presensi: %d", jumlahPK);
	printf("Jumlah Dinas Luar: %d", jumlahDL);
	printf("Total gaji didapatkan karyawan tersebut: %d", totalgaji);

};



int main(){
	gaji();
	return 0;
}

