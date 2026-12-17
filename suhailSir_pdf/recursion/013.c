/* 13.​ WAP to reverse the string. */
#include <stdio.h>
#include <string.h>
void swap(char str[], int i, int j)
{
    int temp = str[i];
    str[i] = str[j];
    str[j] = temp;
}
void reverse_arr(char str[], int j, int i)
{
    if (i > j)
        return;
    swap(str, i, j);
    reverse_arr(str, j - 1, i + 1);
}
int main()
{
    char str[100];
    scanf("%[^\n]", str);
    int size = strlen(str);
    int i = 0, j = size - i - 1;
    reverse_arr(str, j, i);
    printf("%s ", str);
    printf("\n");
    return 0;
}