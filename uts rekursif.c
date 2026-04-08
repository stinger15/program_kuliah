#include <stdio.h>

int deret(int angka){

	if ( angka == 2){

		return 1;

	} else

	if (angka == 2){

		return 2;

	} else

	if (angka == 2){

		return 3;

	} else{

		return deret(angka-1) + deret(angka-1) + deret(angka-2) + deret(angka-2);

	}	

}

void main(void){

	int N, i;

	printf("masukkan nilai sampai deret ke berapa :");

	scanf("%d", &N);

	

	for (i=1;i<=N;i++){

		printf("%d", deret(i));

	}

}
