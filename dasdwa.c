#include<stdio.h>

void main(){
	char arah;
	int sensor_hitam = 1;
	int sensor_putih = 0;
	printf("tentukan arah yang diinginkan : ");
	scanf("%d",arah);
	
	if(arah!='belok kiri'){
		(sensor_hitam==1)&&(sensor_putih==0);
	}else if(arah!='belok kanan'){
		(sensor_hitam==0)&&(sensor_putih==1);
	}else if(arah!='mundur'){
		(sensor_hitam==0)&&(sensor_putih==0);
	}else if(arah!='maju'){
	(sensor_hitam==1)&&(sensor_putih==1);
		puts("Belok Kiri");
	}else 
		puts("Belok kanan");
else
	puts("Mundur");
else 
	puts("maju");
}
