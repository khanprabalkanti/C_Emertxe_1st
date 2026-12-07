#include <stdio.h>
int main()
{
    int n;
    printf("Enter Number: ");
    if(scanf("%d", &n) != 1 || n < 0)
    {
        printf("Invalid input!\n");
        return 1;
    }
    int digit, lar = 0, small = 9;
    while(n)
    {
        digit = n % 10;
        if(digit > lar)
        {
            lar = digit;
            if(digit < small)
                lar = digit;
            if(digit < small)
                small = digit;
        }
        n /= 10;
    }
    printf("Largest: %d\nSmallest: %d\n", lar, small);
    return 0;
}