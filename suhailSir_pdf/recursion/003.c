/* 3.​ WAP to print reverse n natural numbers */
#include <stdio.h>
void print_reverse(int n);
int main()
{
    int n;
    if(scanf("%d", &n) != 1 || n < 1)
    {
        printf("Invalid input!\n");
        return 1;
    }
    print_reverse(n);
    printf("\n");
    return 0;
}
void print_reverse(int n)
{
    if(n == 0)
        return;
    printf("%d ", n);
    print_reverse(n - 1);
}