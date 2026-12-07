/* 22. WAP to print positive fibonacci series. */
#include <stdio.h>
int main()
{
    int n;
    printf("Enter number: ");
    if (scanf("%d", &n) != 1 || n < 1)
    {
        printf("Invalid input!\n");
        return 1;
    }
    int f0 = 0, f1 = 1, next;
    for (int i = 0; i <= n + 1; i++)
    {
        if (f0 <= n)
        {
            printf("%d ", f0);
            next = f0 + f1;
            f0 = f1;
            f1 = next;
        }
    }
    printf("\n");
    return 0;
}