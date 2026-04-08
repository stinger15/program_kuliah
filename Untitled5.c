#include<stdio.h>

int main(){
	int bodyTemperature;
	int persetujuanOrangTua;
	int hasilSwab;
	char asalKota[20];
	
	printf("Masukkan suhu tubuh anda : ");
	scanf("%d", &bodyTemperature);
	
	printf("Apakah Anda Memiliki Izin dari Orang tua ? \n1. Tidak 2.Ya \nJawab : ");
	scanf("%d", &persetujuanOrangTua);
	
	printf("Asal Kota Manakah Anda : ");
	scanf("%s", &asalKota);
	
	if(asalKota != 'surabaya'){
		printf("Apa Status Swab Test Covid - 19 Anda? \n1.Positif 2.Negatif \nJawab : ");
		scanf("%d", &hasilSwab);
	}
	
	if(bodyTemperature <= 37 && persetujuanOrangTua == 2 && asalKota == 'surabaya'){
		printf("mengikuti LURING");
	}
	else if (bodyTemperature <= 37 && persetujuanOrangTua == 2 && hasilSwab == 2){
		printf("mengikuti LURING");
	}
	else{
		printf("mengikuti DARING");
	}
}
