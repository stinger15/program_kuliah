#include<stdio.h>

int main(){
	int beratPaket;
	int volumePaket;
	int jarakPengiriman;
	int hasil;
	
	printf("berapa berat paket anda?(kg)");
	scanf("%d",beratPaket);
	
	printf("berapa volume paket anda?(cm^3)");
	scanf("%d",volumePaket);
	
	printf("berapa jarak pengiriman anda?(km)");
	scanf("%d",jarakPengiriman);
	
	switch (1){
		if(beratPaket>1){
			hasil= beratPaket * 10000;
			printf("%d", hasil);
			break;
		}
		if(volumePaket>50){
			hasil=volumePaket * 10000;
			printf("%d", hasil);
			break;
		}
		else if(jarakPengiriman>20){
			hasil=jarakPengiriman * 5000;
			printf("%d", hasil);
			break;
		}
	}
}
