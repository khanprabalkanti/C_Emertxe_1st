#include <stdio.h>
// void left_shift(char str[], int i)
// {

// }
void replace_blank(char str[])
{
    int i = 0, j = 0;
    i = j;
    while (str[i])
    {
        if ((str[i] == ' ' && str[i + 1] == ' ') || str[i] == '\t')
        {
            // left_shift(str, i+1);
            j = i;
            while (str[j] /* && (str[j] != ' ' || str[j] == '\t') */)
            {
                str[j] = str[j + 1];
                j++;
            }
            i--;
        }
        i++;
    }
}
int main()
{
    char str[100];
    scanf("%[^\n]", str);
    replace_blank(str);
    printf("%s\n", str);
    return 0;
}