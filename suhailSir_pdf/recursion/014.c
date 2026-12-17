/* 14.​ WAP to print binary using recursion. */
#if 1
#include <stdio.h>
void print_binary(int n)
{
    if (n == 0)
        return;
    print_binary(n / 2);
    printf("%d", n % 2);
}
int main()
{
    int n;
    scanf("%d", &n);
    print_binary(n);
    putchar('\n');
    return 0;
}
#endif
#if 0
#include <stdio.h>

unsigned long long to_binary(int n)
{
    if (n == 0)
    {
        return 0;
    }
    return (n % 2) + 10 * to_binary(n / 2);
}

int main(void)
{
    int n;
    if (scanf("%d", &n) != 1 || n < 0)
    {
        printf("Invalid input!\n");
        return 1;
    }

    printf("%llu\n", to_binary(n));
    return 0;
}
#endif