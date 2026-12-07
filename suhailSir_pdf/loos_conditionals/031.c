/* 31. WAP to find GCD/HCF of two numbers.  */
#include <stdio.h>
int main()
{
    int n1, n2, gcd;
    printf("Enter n1 & n2: ");
    if (scanf("%d%d", &n1, &n2) != 2 || n1 < 1 || n2 < 1)
    {
        printf("Invalid input!\n");
        return 1;
    }
    if (n1 == n2)
        gcd = n1;
    else if (n1 > n2)
        for (int i = 1; i <= n1 / 2; i++)
        {
            if (n1 % i == 0 && n2 % i == 0)
                gcd = i;
        }
    else
        for (int i = 1; i <= n2 / 2; i++)
        {
            if (n1 % i == 0 && n2 % i == 0)
                gcd = i;
        }

    printf("GCD/HCF = %d\n", gcd);
    return 0;
}