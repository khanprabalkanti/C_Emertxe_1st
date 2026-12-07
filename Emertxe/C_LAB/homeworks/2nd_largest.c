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
    int digit, lar = -1,sec_lar = -1;
    if(n < 0) 
        n *= -1;
    while(n)
    {
        digit = n % 10;
        if(digit > lar)
        {
            sec_lar = lar;
            lar = digit;
        }
        else if(lar > digit && digit > sec_lar)
            sec_lar = digit;
        n /= 10;
    }
    printf("Largest = %d\nSecond largest = %d\n", lar, sec_lar);
    return 0;
}