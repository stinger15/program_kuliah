#include <iostream>
#include <windows.h>

int main (void){

SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE),02);

printf("Hello, ini adalah teks output\n");
    printf("Nama saya %s\n", "Dian");
    printf("Usia saya %d\n", 20);


return (0);
}
