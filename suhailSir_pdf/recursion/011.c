/* 11.​ WAP to find the sum of digits of a given number. */
#include <stdio.h>
long sum_digit(long int n, long sum)
{
    if(n == 0)
    {
        return sum;
    }
    return sum_digit(n / 10, sum + n % 10);
}
int main()
{
    long int n;
    if(scanf("%ld", &n) != 1)
    {
        printf("Invlid input!\n");
        return 1;
    }
    printf("%ld\n", sum_digit(n, 0));
    return 0;
}