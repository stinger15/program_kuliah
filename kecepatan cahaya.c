#include <stdio.h>
#include <math.h>

float v,b,i,t;
int c;
// v= kecepatan pesawat 
// b= waktu dari bumi
// c=kecepatan cahaya
// i= 1-v^2/c^2
// t= waktu yang di alami pesawat
int main(){
 printf("masukan kecepatan pesawat (0 hingga 0.995):");
 scanf("%f",&v);
 
 printf("masukan waktu yang di alami pesawat:");
 scanf("%f",&t);
 
 c = 300000000;
 c=pow(c,2);
 v=pow(v,2);
 
 i=sqrt(1-v/c);
 b=t/i;
 
 if(b/t > 1/100){
 printf("observable speed\n");
}
 else if(b/t <= 1/100){
 printf("hyper speed");
}
printf("waktu observer dari bumi adalah :%.3f",b);

return 0;
}
