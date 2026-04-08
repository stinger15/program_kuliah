#include <stdio.h>
#include <conio.h>
#include <string.h>

void push(char);
char pop();

char stack[200];
int top = -1;

void main()
{
    char str[200];
    int i, count = 0, len;

    printf("Masukan kalimat : ");
    gets(str);//biar bisa spasi

    len = strlen(str); //itung jml string

    for (i = 0; i < len; i++)
    {
        push(str[i]);
    }

    for (i = 0; i < len; i++)
    {
        if (str[i] == pop()) count++;
    }

    if (count == len)
        printf("string ' %s ' ini kalimat palindrom", str);
    else
        printf("string ' %s ' ini bukan kalimat palindrom", str);
        getch();
}

void push(char c)
{
    stack[++top] = c;
}

char pop()
{
    return(stack[top--]);
}
