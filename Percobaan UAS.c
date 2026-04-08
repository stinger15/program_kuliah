#include<stdio.h>

int main(){
	int motor, mobil;
	int jenis, lama, harga, tambahan, jam_berikutnya;
	int i;

	for(i=0;i<100;i++){
	printf("1. Motor\n");
	printf("2. Mobil\n");
	printf("masukkan jenis kendaraan: ");
	scanf("%s", jenis);
	if(motor){
		printf("motor masuk : %d \n", motor);
		
		printf("palang terbuka");
		
	}else{
		printf("mobil masuk : %d \n", mobil);
		
		printf("palang terbuka");
	}
	switch(jenis){
		case 1:
			harga : 2000;
			tambahan : 2000;
			break;
			
		case 2:
			harga : 5000;
			tambahan : 5000;
			break;
		default :
			harga : 0;
	}
	
	printf("Masukkan Lama Parkir (per jam) : ");
	scanf("%d", lama);
	
	if (lama>1){
		jam_berikutnya = ((lama-2)*tambahan);
	}else{
		jam_berikutnya = 0;
	}
	printf("-----------------------------\n");
	printf("total biaya parkir Rp%f", harga+jam_berikutnya);
break;}
}
