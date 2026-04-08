#include<stdio.h>

int main(){
	int i;
	for(i=0; i<100; i++)
	{
		printf ("loop = %d", i);
		if(i == 100) break;
	}
	return 0;
}
