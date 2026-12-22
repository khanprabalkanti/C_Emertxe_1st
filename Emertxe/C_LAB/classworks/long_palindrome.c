/* EAP to read a sentence (a string) from the user and print the longest unique Palindrom in the sentence. A unique Palindrome is a word that appears exactly once in the sentence. */
#include <stdio.h>
void uique_long_palindrome(char *str)
{
    int i = 0, j, k = i;
    char t_str[20];
    while (str[i] != ' ' || str[i] != '\0')
    {
        t_str[i] = str[i];
        j = i;
        while (k <= j / 2)
        {
            char temp = str[k];
            str[k] = str[j - 1];
            str[j - 1] = temp;
            k++;
            j--;
        }

    }
}
int main()
{
    char str[200];
    scanf("[^\n]", str);
    return 0;
}