/* 35. Print the table of a given number up to the limit ‘L’ , like 3 x 1 = 3, 3 x 2 = 6. */
#include <stdio.h>
int main()
{
    int n;
    printf("Enter N: ");
    if(scanf("%d", &n) != 1 || n < 1)
    {
        printf("Invalid input!");
        return 1;
    }
    for(int i = 1; i <= 10; i++)
    {
        printf("%d X %d = %d\n", n, i, n*i);
    }
    printf("\n");
    return 0;
}