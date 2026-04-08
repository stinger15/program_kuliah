#include<stdio.h>

int main(){
	int jumlah_penumpang;
	printf("Masukkan Jumlah Penumpang: ");
	scanf("%d",&jumlah_penumpang);
	
	if(jumlah_penumpang>=30){
		printf("SET AC ON");
	}else if(jumlah_penumpang<=6)
	{
		printf("SET AC OFF");
	}else{
		printf("Suhu Stabil");
	}
	return 0;
	
}
