/* 2.​ WAP to print the string using the function. */
#include <stdio.h>
void print_str(char *str)
{
    printf("%s\n", str);
}
int main()
{
    char str[] = {"Hello world"};
    print_str(str);
    return 0;
}