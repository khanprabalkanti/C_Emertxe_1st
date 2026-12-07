/* 25. WAP reverse an integer numbe */
#include <stdio.h>
int main()
{
    int n, rev = 0;
    printf("Enter number: ");
    if(scanf("%d", &n) != 1)
    {
        printf("Invalid input!\n");
        return 1;
    }
    while(n)
    {
        rev = (rev * 10) + (n % 10);
        n /= 10;
    }
    printf("%d\n", rev);
    return 0;
}