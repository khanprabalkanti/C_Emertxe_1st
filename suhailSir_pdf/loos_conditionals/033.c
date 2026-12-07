/* 33. Find the largest of N elements without using an array.  */
#include <stdio.h>
int main()
{
    int n, lar = 0;
    printf("Enter number: ");
    if(scanf("%d", &n) != 1 || n == 0)
    {

        printf("Invalid input!\n");
        return 1;
    }
    if(n < 0)
        n *= -1;
    while(n)
    {
        if(n % 10 > lar)
            lar = n % 10;
        n /= 10;
    }
    printf("Largest = %d\n", lar);
    return 0;
}