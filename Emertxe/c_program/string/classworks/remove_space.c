#if 1
#include <stdio.h>
#include<ctype.h>
int main()
{
    char ch;
    char pre_ch = 0;
    while((ch = getchar()) != '\n')
    {
        if(ch == ' ' && pre_ch == ' ')
            continue;
        putchar(ch);
        pre_ch = ch;
    }
    putchar('\n');
    return 0;
}
#endif
#if 0
#include<stdio.h>
#include<ctype.h>
int main()
{
    char ch;
    while((ch = getchar()) != EOF)
    {
        putchar(toupper(ch));
    }
    puts("EOF is received");
    return 0;
}
#endif