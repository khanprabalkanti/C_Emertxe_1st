/* 21. WAP to print N prime numbers. */

#include <stdio.h>
int main()
{
    int n, count = 0;
    printf("Enter number: ");
    if(scanf("%d", &n) != 1 || n < 1)
    {
        printf("Invalid input!\n");
        return 1;
    }   
    int j = 2;
    while(n != count)
    {
        int flag = 0;
        for(int i = 2; i <= j / i; i++)
        {
            if(j % i == 0)
            {
                flag = 1;
                break;
            }
        }
        if(flag == 0)
        {
            printf("%d ", j);
            count++;
        }
        j++;
    }
    printf("\n");
    return 0;
}