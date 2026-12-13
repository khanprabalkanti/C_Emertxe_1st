/* 4.​ WAP to find the sum of n natural numbers. */
#include <stdio.h>
int n_sum(int n);
int main()
{
    int n;
    if(scanf("%d", &n) != 1 || n < 1)
    {
        printf("Invalid input!\n");
        return 1;
    }
    int res = n_sum(n);
    printf("%d\n", res);
    return 0;
}
int n_sum(int n)
{
    if(n == 1)
        return 1;

    return n + n_sum(n - 1);
}