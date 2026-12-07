#include <stdio.h>
int main()
{
    int start, limit;
    if(scanf("%d%d", &start, &limit) != 2 || start > limit || start < 0)
    {
        printf("Invalid input!\n");
        return 1;
    }
    for(int i = start; i <= limit; i++)
    {
        int temp = i, count = 0, sum = 0, digit;
        while(temp)
        {
            temp /= 10;
            count++;
        }
        temp = i;
        while(temp)
        {
            int power = 1;
            digit = temp % 10;
            for(int j = 1; j <= count; j++)
            {
                power *= digit;
            }
            sum += power;
            temp /= 10;
        }
        if(i == sum)
            printf("%d ", i);
    }
    printf("\n");
    return 0;
}