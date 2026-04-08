#include<stdio.h>

int main(){
	int lama, harga, tambahan, jam_berikutnya;
	int motor, mobil, i, instruksi, lanjut, berhenti, jenis;
	
	printf("1. Motor\n");
	printf("2. Mobil\n");
	printf("masukkan jenis kendaraan: ");
	scanf("%d", jenis);

	for(i=0;i<=100;i++){
	switch (jenis){
		case 1 :
			printf("motor masuk\n");
			printf("palang terbuka");
			harga = 2000;
			tambahan = 2000;
			break;
		
		case 2 :
			printf("mobil masuk");
			printf("palang terbuka");
			harga = 5000;
			tambahan = 5000;
			break;

	}
	
	printf("Masukkan Lama Parkir (per jam) : \n");
	scanf("%d", &lama);
	
	if (lama>1){
		jam_berikutnya = ((lama-1)*tambahan);
	}else{
		jam_berikutnya = 0;
	}
	printf("----------------------------- \n");
	printf("total biaya parkir Rp %d", harga+jam_berikutnya);
	
	break;
	}
	}


