#include <stdio.h>
// #include <unistd.h>
// #include <ctype.h>
int delay()
{
    for(int i = 0; i < 30000000; i++);
    return 1;
}
int main()
{
    char str[110];

    str[0] = '[';
    for(int i = 1; i <= 100; i++)
    {
        str[i] = '.';
    }
    str[101] = ']';
    str[102] = ' ';
    str[103] = ' ';
    str[104] = ' ';
    str[105] = ' ';
    str[106] = '0';
    str[107] = '%';
    str[108] = '\0';
    
    fputs(str, stderr);

    for(int i = 0; i < 107; i++)
    {
        putc('\b', stderr);
    }
    for(int i = 1; i <= 100; i++)
    {
        putc(str[i] = '#', stderr);
        str[106] = '0' + (i % 10);
        // putc(str[106], stderr);
        // printf("#");
        // sleep(0.1);
        delay();
    }
    putchar('\n');
    return 0;
}