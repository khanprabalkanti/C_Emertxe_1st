/* 10.​ WAP count number of digits of integer. */
#include <stdio.h>
int count_digit(int n)
{
    if(n >= -9 && n <= 9)
    {
        return 1;
    }
    return 1 + count_digit(n / 10);
}
int main()
{
    int n;
    if(scanf("%d", &n) != 1)
    {
        printf("Invalid input!\n");
        return 1;
    }
    printf("%d\n", count_digit(n));
    return 0;
}