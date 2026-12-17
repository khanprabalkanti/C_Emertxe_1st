/* WAP to read a string and a character N. Find the longest consecutive occurance of the given N character in the string and print the maximum count of successive occurances. If the character is not present, print an appropriate messege.*/
#include <stdio.h>
int count_char(char str[], char ch)
{
    int i = 0, j = 0, pre_count = 0;
    i = j;
    while (str[i])
    {
        int count = 0;
        if (str[i] == ch)
        {
            j = i;
            while (str[j] && str[j] == ch)
            {
                count++;
                j++;
            }
        }
        if(count > pre_count)
            pre_count = count;
        i++;
    }
    return pre_count;
}
int main()
{
    char str[100], ch;
    scanf("%[^\n]", str);
    scanf(" %c", &ch);
    int res = count_char(str, ch);
    if(res)
        printf("Given character '%c' is present consecutively for %d time.\n", ch, res);
    else
        printf("Given character '%c' is not present in the string.\n", ch);
    return 0;
}