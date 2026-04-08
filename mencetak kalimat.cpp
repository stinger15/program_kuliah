#include <stdio.h>

int main(void){
	char nameuser[100];
	char classuser[1];
	char nimuser[100];
	char prodiuser[100];
	char alamatuser[100];
	
	printf("masukan nama anda :\n");
	scanf("%s", &nameuser);
	
	printf("masukan kelas anda :\n");
	scanf("%s", &classuser);
	
	printf("masukan nim anda :\n");
	scanf("%s", &nimuser);
	
	printf("masukan prodi anda :\n");
	scanf("%s", &prodiuser);
	
	printf("masukan alamat anda :\n");
	scanf("%s", &alamatuser);
	
	printf("Nama\t  : %s\n", nameuser);
	printf("Kelas\t  : %s\n", classuser);
	printf("Nim\t  : %s\n", nimuser);
	printf("Prodi\t  : %s\n", prodiuser);
	printf("Alamat\t  : %s\n", alamatuser);
	
	return 0;
}
