/* 34. Print N natural number without using loop statement. */
#include <stdio.h>
int main()
{
    int n;
    printf("Enter number: ");
    if(scanf("%d", &n) != 1 || n < 1)
    {
        printf("Invalid input!\n");
        return 1;
    }
    int i = 1;
    a:
    printf("%d\t", i);
    if(n > i)
    {
        i++;
        goto a;
    }
    printf("\n");

    return 0;
}