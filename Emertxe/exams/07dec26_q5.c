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
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n - i; j++)
        {
            printf(" ");
        }
        for (int j = 1; j <= i; j++)
        {
            printf("%d", j);
        }
        if (i > 1)
        {
            for(int j = i - 1; j >= 1; j--)
            {
                printf("%d", j);
            }
        }
        printf("\n");
    }
    return 0;
}