/* 6.​ WAP to find x^y using recursion. */
#include <stdio.h>
int power(int x, int y);
int main()
{
    int x, y;
    if(scanf("%d%d", &x, &y) != 2 || x < 1 || y < 1)
    {
        printf("Invalid input!\n");
        return 1;
    }
    int res = power(x, y);
    printf("%d\n", res);
    return 0;
}
int power(int x, int y)
{
    if(y == 1)
        return x;
    return x * power(x, y - 1);
}