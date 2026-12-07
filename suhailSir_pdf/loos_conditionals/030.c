/* 30. WAP to find LCM of two numbers. */

#include <stdio.h>
int main()
{
    int n1, n2, lcm, step;
    printf("Enter number: ");
    if (scanf("%d%d", &n1, &n2) != 2 || n1 < 1 || n2 < 1)
    {
        printf("Invalid input!\n");
        return 1;
    }
    if(n1 > n2)
        step = n1;
    else   
        step = n2;
    
    lcm = step;
    while(lcm % n1 || lcm % n2)
        lcm += step;

    printf("%d\n", lcm);
    return 0;
}