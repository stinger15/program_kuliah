#include<stdio.h>

int main(){
	int On=1;
	int Off=0;
	int volumeAir, Jam;
	
	printf("Volume air(1-100) : ");
	scanf("%d",&volumeAir);
	
	printf("Jam : ");
	scanf("%g", &Jam);
	
	if(volumeAir<100)
	{
		if(Jam>=8.00 && Jam<=16.00){
		}printf("%d",On);
	}else if(volumeAir<10,volumeAir=100)
	{
		printf("%d",Off);
	}else if(Jam<=16.00 && Jam>=24.00)
	{
		printf("%d",Off);
	}
	
}
