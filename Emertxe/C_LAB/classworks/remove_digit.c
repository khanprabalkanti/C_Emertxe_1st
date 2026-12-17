/* WAP that reada string from user and remove all the numeric digits presenting in the string. At last print the modified string. (no extra array) */
/* #include <stdio.h>
void remove_digit(char *str)
{
    int i = 0;
    while(str[i])
    {
        if(str[i] >= '0' && str <= '9')
        {
            str[i] = str[i + 1];
        }
    }
}
int main()
{
    char str[100];
    scanf("%[^\n]", str);

    return 0;
} */
#include <stdio.h>

void remove_digit(char str[])
{
    /* int i = 0, j = 0;
    i = j;
    while (str[i])
    {
        if (((str[i] >= '0' && str[i] <= '9')))
        {
            j = i;
            while (str[j])
            {
                str[j] = str[j + 1];
                j++;
            }
            i--;
        }
        i++;
    } */
    char *read = str;
    char *write = str;
    while (*read)
    {
        if(*read < '0' || *read > '9')
        {
            *write = *read;
            write++;
        }
        read++;
    }
    *write = '\0';
}
int main()
{
    char str[100];
    scanf("%[^\n]", str);
    remove_digit(str);
    printf("%s\n", str);
    return 0;
}