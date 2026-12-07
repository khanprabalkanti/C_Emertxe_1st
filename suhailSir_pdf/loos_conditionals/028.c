/* 28. WAP to remove 0 from a given integer.  */
#include <stdio.h>
int main()
{
    int n;
    printf("Enter number: ");
    if(scanf("%d", &n) != 1)
    {
        printf("Invalid input!\n");
        return 1;
    }
    int digit, rev = 0;
    while(n)
    {
        digit = (n % 10);
        if(digit != 0)
            rev = (rev * 10) + digit;
        n /= 10;
    }
    while(rev)
    {
        n = (n * 10) + (rev % 10);
        rev /= 10;
    }
    printf("%d\n", n);
    return 0;
}