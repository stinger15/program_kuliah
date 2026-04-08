#include<stdio.h>
#define TRUE 1
#define FALSE 0
#define sensor_aktif 10
#define sensor_mati 100

void main(){
	int aktif = 1;
	int mati = 0;
	int volumeAir, Jam;
	
	puts("Volume air (1-100) : ");
	scanf("%d",&volumeAir);
	
	if(volumeAir<=sensor_aktif){
		
		if(volumeAir==sensor_mati)
		{
		
			puts("aktif");
		}else if(volumeAir)
			puts("mati");	
		
		
	}
}	
