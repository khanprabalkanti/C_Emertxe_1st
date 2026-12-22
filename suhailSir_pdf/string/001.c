/* 1.​ WAP to print the string using the loop. */
#include <stdio.h>
int main()
{
    char str[] = {"Hello world"};
    for(int i = 0; str[i] != '\0'; i++)
    {
        putchar(str[i]);
    }
    putchar('\n');
    return 0;
}