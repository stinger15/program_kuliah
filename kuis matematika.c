#include<stdio.h>
#include<math.h>

int main (void){

float kecepatan_cahaya;
char lagi;
int luas, diameter, jari2;
char k;
lagi = 'Y';

while ( lagi=='Y' || lagi=='y')
{

puts("Menghitung kecepatan cahaya :");
printf("kecepatan cahaya = ");
scanf("%f", &luas);

k =(sqrt(1));

diameter = 2 * jari2;

printf("Diameter lingkaran dari luas %2.f = %.2f \n", luas, diameter);

int ulang =1;
while ( ulang == 1 )
{
printf("\n\nJika mau menghitung lagi tekan tombol y, mengakhiri tombol t - Enter! ");
scanf("%s", &lagi);
if (lagi =='Y' || lagi == 'y' || lagi =='T' || lagi =='t')
{
ulang = 0;
}
}
}
return 0;
}

