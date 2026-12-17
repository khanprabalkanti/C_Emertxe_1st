#include <stdio.h>
#if 0
int main()
{
    int num = 123;
    char ch = 'D';
    double dnum = 123.9626;
    char str[] = "Hello";
    char str2[100];
    sprintf(str2, "%d %c %lf %s\n world\n", num, ch, dnum, str);
    puts(str2);
    return 0;
}
#endif
#if 0
int main()
{
    char n1, n2;
    int ret  = scanf("%ca%c", &n1, &n2);
    printf("n1 = %c n2 = %c\n%d\n", n1, n2, ret);
}
#endif
#if 1
int main()
{
    char n1, n2;
    int ret  = scanf("%ca%c", &n1, &n2);
    printf("n1 = %c n2 = %c\n%d\n", n1, n2, ret);
}
#endif