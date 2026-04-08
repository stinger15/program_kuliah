#include<stdio.h>

int main(){
	long int i, n;
	
	printf("masukkan nilai positif: ");
	scanf("%ld", &n);
	
	printf("(1) ");  // momor1
	for(i= 1; i<=n ; i++)
	{
		if(i%2==0)
		{
			i = i * -1;
			printf("%ld ", i);
			i = i * -1;
		}
		else
		printf("%ld  ", i);
		
	}
	
	printf("\n(2) "); //nomor 2
	for(i=1; i<n*2; i++)
	{
		printf("%ld ", i);
		i+=1;
	}
	
	printf("\n(3) "); //nomor 3
	for(i=1; n>0; n--)
	{
		i*=n;
	}
	printf("%ld", i);
	return 0;
}
