#include <stdio.h>
int main()
{
    static int n, check, fact = 1;
    if(check == 0)
        check = scanf("%d", &n);

    if(n > 0 && check)
    {
        fact *= n;
        n--;
        main();
    }
    else
    {
        printf("Fact - %d\n", fact);
        return 0;
    }
}