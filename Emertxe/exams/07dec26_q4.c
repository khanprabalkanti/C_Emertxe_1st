#include <stdio.h>
int main()
{
    int n;
    if(scanf("%d", &n) != 1 || n < 0)
    {
        printf("Invalid input!\n");
        return 1;
    }
    int temp = n;
    while(temp >= 10)
    {
        int digit, sum = 0;
        while(temp)
        {
            digit = temp % 10;
            sum += digit;
            temp /= 10;
        }
        temp = sum;
    }
    if(temp == 1)
        printf("%d is a Magic number.\n", n);
    else
        printf("%d is a non-Magic number.\n", n);
    return 0;
}