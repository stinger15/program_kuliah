#include<stdio.h>

int main()
{
	int i=0, j=10;
	while(i <= 20 && j >= 2 ){
		printf("loop i = %d, j = %d \n", i, j);
		i++;
		j--;
	}
	return 0;
}
