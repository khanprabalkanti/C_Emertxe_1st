/* Write a Function(WAF) that returns the length of the last word present in a given string. Words are separated y spaces. */
#include <stdio.h>
int my_strlen(const char* str)
{
    int i = 0;
    while(str[i])
    {
        i++;
    }
    return i;
}
int len_last_word(const char *str, int len)
{
    int i = len - 1, count = 0;
    
    while(str[i] != ' ')
    {
        if(i >= 0 && str[i] != ' ')
        {
            count++;
        }
        if(count == len)
        {
            return len;
        }
        i--;
    }
    return len - i - 1;
}
int main()
{
    char str[100];
    scanf("%[^\n]", str);
    int res = len_last_word(str, my_strlen(str));
    printf("%d\n", res);
    return 0;
}