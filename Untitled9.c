	#include<stdio.h>

int main(){
	int sensorKiri;
	int sensorKanan;
	int motorKiri;
	int motorKanan;
	
	printf("Masukkan input untuk sensor kanan (1.Nyala 0.Mati) : ");
	scanf("%d", &sensorKanan);
	
	printf("Masukkan input untuk sensor kiri (1. Nyala 0.Mati) : ");
	scanf("%d", &sensorKiri);
	
	if(sensorKanan == 1 && sensorKiri == 1){
		motorKanan = 1;
		motorKiri = 1;
		printf("Robot Jalan Lurus");
	}
	else if(sensorKanan == 0 && sensorKiri == 1){
		motorKanan = 0;
		motorKiri = 1;
		printf("Robot Belok Kiri");
	}
	else if(sensorKanan == 1 && sensorKiri == 0){
		motorKanan = 1;
		motorKiri = 0;
		printf("Robot Belok Kanan");
	}
	else if(sensorKanan == 0 && sensorKiri == 0){
		motorKanan = 1;
		motorKiri = 1;
		printf("Robot Mundur");
	}
}
