/* 29. WAP to find the sum of digits of a given number.  */
#include <stdio.h>
int main()
{
    int n, digit, sum = 0;
    printf("Enter number: ");
    if(scanf("%d", &n) != 1)
    {
        printf("Invalid input!\n");
        return 1;
    }
    if(n < 0)
        n *= -1;
    while(n)
    {
        digit =  (n % 10);
        sum += digit;
        n /= 10;
    }
    printf("Sum of digits is : %d\n", sum);
    return 0;
}