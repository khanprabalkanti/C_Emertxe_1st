/* 8.​ WAP to print positive fibonacci series. */
#include <stdio.h>
void positive_fibb(int n, int f0, int f1, int next)
{
    if (next > n)
    {
        return;
    }
    else
    {
        printf("%d ", next);
        positive_fibb(n , f1, next,f1 + next);
    }
}
int main()
{
    int n;
    if (scanf("%d", &n) != 1 || n < 0)
    {
        printf("Invalid input!\n");
        return 1;
    }
    positive_fibb(n, 0, 1, 0);
    printf("\n");
    return 0;
}