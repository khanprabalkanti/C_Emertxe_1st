/* 15.​ WAP to convert Decimal to Hexadecimal using recursion. */
#include <stdio.h>
int dec_hex(int n)
{
    if(n == 0)
        return 0;
    return (n % 16) + 10 * dec_hex(n / 16);
}
int main()
{
    int n;
    scanf("%d", &n);
    printf("%d\n", dec_hex(n));
    return 0;
}