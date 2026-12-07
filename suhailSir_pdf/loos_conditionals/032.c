/* 32. WAP to swap two integers. */
#include <stdio.h>
int main()
{
    int n1, n2;
    printf("Enter n1 & n2: ");
    if(scanf("%d%d", &n1, &n2) != 2 || n1 < 1 || n2 < 1)
    {
        printf("Invalid input!\n");
        return 1;
    }
    n1 = n1 + n2;
    n2 = n1 - n2;
    n1 = n1 - n2;
    printf("n1 = %d\nn2 = %d\n", n1, n2);
    return 0;
}