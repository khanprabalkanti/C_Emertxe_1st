/* 1.​ WAP to print “Hello” n times. */
#include <stdio.h>
void print_hello(int n);
int main()
{
    int n;
    if(scanf("%d", &n) != 1 || n < 1)
    {
        printf("Invalid input!\n");
        return 1;
    }
    print_hello(n);
    return 0;
}
void print_hello(int n)
{
    if(n == 0)
        return;
    print_hello(n - 1);
    printf("Hello\n");
}