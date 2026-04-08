#include<stdio.h>

int main(void)
{
	int i=50;
	while(i<100){
		i+=2;
		if(i==70)continue;
		printf("Nilai i = %d \n", i);	
	}
	
	return 0;
}
