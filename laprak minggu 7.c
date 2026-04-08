#include<stdio.h>
#define TRUE 1
#define FALSE 0
#define sensor_aktif 10
#define sensor_mati 100
#define jam_aktif 08.00-16.00
#define jam_mati 16.00-08.00

void myFunc(char *);
void main(){
	int aktif = 1;
	int mati = 0;
	int volumeAir, Jam;
	
	puts("Volume air (1-100) : ");
	scanf("%d",&volumeAir);

	puts("Pada Jam : ");
	scanf("%d",&Jam);
	
	if(volumeAir<=sensor_aktif){
		
		if(Jam<=jam_aktif){
		
		if(Jam<=jam_mati);
		
		puts("1");
	else
		puts("0");
		}
	}
