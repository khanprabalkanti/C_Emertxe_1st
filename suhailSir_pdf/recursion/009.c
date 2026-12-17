/* 9.​ WAP to print reverse n natural numbers except prime numbers. */
#include <stdio.h>
int is_prime(int i)
{
    if(i < 2)
        return 0;
    for(int j = 2; j * j <= i; j++)
    {
        if(i % j == 0)
        {
            return 0;
        }
    }
    return 1;
}
int reverse_num(int i, int rev)
{
    if(i == 0)
    {
        return rev;
    }
    else{
        return reverse_num(i / 10, rev * 10 + i % 10);
    }
}
int main()
{
    int n;
    if(scanf("%d", &n) != 1 || n < 1)
    {
        printf("Invalid input!\n");
        return 1;
    }

    for(int i = 1; i <= n; i++)
    {
        if(!is_prime(i))
        {
            printf("%d\n",reverse_num(i, 0));
        }
    }

    return 0;
}