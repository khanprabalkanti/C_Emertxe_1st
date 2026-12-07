/* 27. WAP to count digits of a given integer.  */
#include <stdio.h>
int main()
{
    int n, count = 0;
    printf("Enter a number: ");
    if(scanf("%d", &n) != 1)
    {
        printf("Invalid input!\n");
        return 1;
    }
    while(n)
    {
        n /= 10;
        count++;
    }
    printf("Digit number : %d\n", count);
    return 0;
}