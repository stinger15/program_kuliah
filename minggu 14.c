/*
#include<stdio.h>

float masukan(int);
float average(int, float);

main(){
	int n;
	float total, rata;
	
	printf("Masukkan jumlah data yang akan diinputkan : ");
	scanf("%d", &n);
	total = masukan(n);
	rata = average(n, total);
	printf("\ntotal nilai = %g\nrata-rata = %g\n", total, rata);
	
}

float masukan(int jumlah_data){
	int m;
	float nilai, sum = 0;
	for(m = 1; m <= jumlah_data ; m++){
		printf("masukkan nilai ke-%d : ", m);
		scanf("%f", &nilai);
		fflush(stdin); sum += nilai; }
		return(sum);
}
float average(int x, float tot){
	float av; av = tot / x;
	return(av);
}
*/
#include<stdio.h>
float feet;
float inch;
float cm;
float m;

float f_to_i(){
	inch = feet*12;
	return inch;
}
float i_to_cm(){
	cm = inch*2.54;
	return cm;
}
float cm_to_m(){
	m = cm/100;
	return m;
}

int main(){
	printf("Masukkan data dalam feet : ");
	scanf("%f", &feet);
	printf("konversi ke inchi\t : %.2f inchi\n", f_to_i());
	printf("konversi ke centimeter\t : %.2f cm\n", i_to_cm());
	printf("konversi ke meter\t : %.2f m", cm_to_m());
	return 0;
}
