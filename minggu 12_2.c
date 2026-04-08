#include<stdio.h>

char inputingText(char input[1000]){

	printf("Silahkan masukkan text yang akan ditampilkan : \n");
	fgets(input, sizeof(input), stdin);

	return input[1000];
}

int calculationloopingText(int inputNumbers, int i, char inputTexts[1000] ){
	printf("silahkan masukkan ingin ditampilkan berapa textnya : \n");
	scanf(" %d", &inputNumbers);
	
	for(i = 1; i <= inputNumbers; i++){
		printf("\n");
		printf(inputTexts);
	}
}

int main(){
	char inputText[1000];
	int howMany,i;
	
	inputingText(inputText);
	calculationLoopingText(howMany, i, inputText);
	
	return 0;
}
