#include<stdio.h>
int main(){
int i = 5, j = 6, k = 7;
if( k >= i && i <= j)
	printf("%d %d %d", i++, ++j, --k);
else
	printf("%d %d %d", i, i, k);
return 0;
}
