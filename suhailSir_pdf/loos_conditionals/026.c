/* 26. WAP to check if the number is palindrome.  */
#include <stdio.h>
int main()
{
    int n, temp, sum = 0; 
    printf("Enter number: ");
    if(scanf("%d", &n) != 1)
    {
        printf("Invalid input!\n");
        return 1;
    }
    temp = n;
    while(temp)
    {
        sum = (sum * 10) + temp % 10;
        temp /= 10;
    }
    if(sum == n)
        printf("Enter number is a palindrome number.\n");
    else
        printf("Enter number is not a palindrome number.\n");
    return 0;
}