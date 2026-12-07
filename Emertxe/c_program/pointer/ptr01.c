// ptr = &n;
#include <stdio.h>
int main()
{
    int n = 10;
    int *ptr;
    ptr = &n;
    printf("%d\n%d\n%d\n", ptr, n, *ptr);
    return 0;
}
// ptr = n;
#include <stdio.h>
int main()
{
    int n = 10;
    int *ptr;
    ptr = n;
    printf("%d\n%d\n%d\n", ptr, n, *ptr);
    return 0;
}
// *ptr = n;
#include <stdio.h>
int main()
{
    int n = 10;
    int *ptr;
    *ptr = n;
    printf("%d\n%d\n%d\n", ptr, n, *ptr);
    return 0;
}
// *ptr = &n;
#include <stdio.h>
int main()
{
    int n = 10;
    int *ptr;
    *ptr = &n;
    printf("%d\n%d\n%d\n", ptr, n, *ptr);
    return 0;
}