#include<stdio.h>

struct nama{
	char *nama_depan[50];
	char *nama_belakang[50];
};
struct alamat{
	int no_rumah;
	char *nama_jalan[50];
	char *kota[50];
	char *provinsi[50];
};
struct anggota_keluarga{
	char *ayah[50];
	char *ibu[50];
	int saudara;
	int tanggungan;
};
struct pegawai{
	int ktp;
	struct nama;	
};
struct gaji{
	int insentif;
	int uang_makan;
	int tunjangan;
};

typedef struct pegawai pdata;
typedef struct nama anggota_keluarga;
typedef struct anggota_keluarga tanggungan;
typedef struct anggota_keluarga saudara;
typedef struct alamat;
typedef struct pegawai;
typedef struct gaji;

int main(){
	pdata pegawai_1,pegawai_2,pegawai_3,pegawai_4;
	pdata pegawai[100];
	
	for(i=0;i<50;i++){
	printf("masukkan nama depan pegawai: %d \n",i+1 );
	scanf("%s",&nama[i].nama_depan);
	
	printf("masukkan nama belakang pegawai: %d \n", i+1);
	scanf("%s",&nama[i].nama_belakang);

	printf("masukkan alamat pegawai: %d \n" i+1);
	scanf("%s",&alamat);
	
	
		for(j=0;j<n;j++){
		printf("penyakit ke-%d",j);
		scanf("%s",&pasien[i].riwayat_penyakit[j]);	
		}

	}


return 0;	
}
