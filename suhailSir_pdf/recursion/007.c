/* 7.​ WAP to print 2 power series using recursion. */
#include<stdio.h>
int two_power(int n)
{
    if(n <= 0)
        return 1;
    int val = 2 * two_power(n - 1);
    printf("%d ", val);
    return val;
}
int main()
{
    int n;
    scanf("%d", &n);
    two_power(n);
    return 0;
}