/* 24. WAP to print ap and gp series. */
#include <stdio.h>
int main()
{
    int start, limit, diff, ratio;
    printf("Enter start, limit, difference, ratio: ");
    if(scanf("%d%d%d%d", &start, &limit, &diff, &ratio) != 4 || limit < 1 || start > limit || start < 1 || diff < 1 || ratio < 1)
    {
        printf("Invalid input!\n");
        return 1;
    }
    // AP
    int temp, n;
    temp = n = start;
    printf("AP: ");
    for(int i = n; i <= limit; i++)
    {
        printf("%d ", temp);
        temp += diff;
    }
    printf("\n");
    // GP
    temp = start;
    printf("GP: ");
    for(int i = n; i <= limit; i++)
    {
        printf("%d ", temp);
        temp *= ratio;
    }
    printf("\n");
    return 0;
}