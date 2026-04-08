#include <stdio.h>
int main(){
int d = 3, p = 7, jam;
float volume;
int sensor1, sensor2, motor;

printf("Pompa Air\n\n");
printf("Kondisi Sensor Atas (1.Nyala atau 2.Mati)\n");
scanf("%d",&sensor1);
printf("\nKondisi Sensor Bawah (1.Nyala atau 2.Mati)\n");
scanf("%d",&sensor2);
printf("\nJam berapa sekarang? (00 - 24) ");
scanf("%d",&jam);

volume = 22/7 * d/2 * d/2 * p;

if(jam>=6 && jam<=16){
	if(sensor1=2 && sensor2==2){
		printf("Pompa Motor Nyala");
	}else{
		printf("Pompa Motor Mati");
	}
}else{
	printf("Pompa Motor Mati");
}

return 0;
}
