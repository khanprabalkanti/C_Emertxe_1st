#include <stdio.h>
#include <string.h>
// #include <unistd.h>
// #include <ctype.h>
void delay()
{
    for(int i = 0; i < 30000000; i++);
    // return 1;
}
int main()
{
    char str[100] = "Hello World                                                                ";
    int len = strlen(str);
    while (1)
    {
        fputs(str, stderr);
        // sleep(1);
        delay();
        for (int j = 0; j < len; j++)
        {
            // temp = str[i];
            // str[i + 1] = str[i];
            putc('\b', stderr);
        }
        char temp = str[len - 1];
        for (int i = len - 1; i > 0; i--)
        {
            str[i] = str[i - 1];
        }
        str[0] = temp;
        // fputs(str, stderr);
        // sleep(1);
        // }
        // str[99] = temp;
    }
    return 0;
}
