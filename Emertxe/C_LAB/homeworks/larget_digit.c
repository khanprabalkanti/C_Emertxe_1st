#include <stdio.h>
int main()
{
    int n, temp, lar, digit;
    printf("Enter number: ");
    if (scanf("%d", &n) != 1)
    {
        printf("Error! Enter number above 0: ");
        return 1;
    }
    if(n < 0)
        n *= -1;
    temp = n;
    while (temp)
    {
        digit = temp % 10;
        if (digit > lar)
        {
            lar = digit;
        }
        temp /= 10;
    }
    printf("Largest = %d\n", lar);
    return 0;
}