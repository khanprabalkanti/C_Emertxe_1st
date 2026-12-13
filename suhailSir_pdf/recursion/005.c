/* 5.​ WAP to find factorial. */
#include <stdio.h>
int fact(int n);
int main()
{
    int n;
    if(scanf("%d", &n) != 1 || n < 1)
    {
        printf("Invlid input!\n");
        return 1;
    }
    int res = fact(n);
    printf("Factorial is: %d\n", res);
    return 0;
}
int fact(int n)
{
    if(n == 1)
        return 1;
    return n * fact(n - 1);
}