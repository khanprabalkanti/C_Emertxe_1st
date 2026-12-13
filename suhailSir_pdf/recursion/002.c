/* 2.​ WAP to print n natural numbers (both sides). */
#include <stdio.h>
void print_n_natural(int n);
int main()
{
    int n;
    if(scanf("%d", &n) != 1 || n < 1)
    {
        printf("Invalid input!\n");
        return 1;
    }
    print_n_natural(n);
    printf("\n");
    return 0;
}
void print_n_natural(int n)
{
    if(n == 0)
    {
        printf("\n");
        return;
    }
    printf("%d ", n);
    print_n_natural(n - 1);
    printf("%d ", n);
}