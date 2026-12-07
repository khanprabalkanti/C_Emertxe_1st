#include <stdio.h>
// #include <sting.h>
int atoi(char *str)
{
    int res = 0;
    int sign = 1;
    for (int i = 0; str[i] != '\0'; i++)
    {
        if (str[i] >= '0' && str[i] <= '9')
        {
            if((str[0] == '-' || str[0] == '+') && (str[1] == '-' || str[1] == '+'))
            {
                return 0;
            }
            if (str[0] == '-')
            {
                sign = -1;
            }
            res = res * 10 + str[i] - 48;
        }
        else if(str[0] >= 97 || str[0] >= 65)
        {
            return 0;
        }
    }
    res *= sign;
    return res;
}
int main()
{
    char str[100];
    int res;
    scanf("%s", str);
    res = atoi(str);
    printf("%d\n", res);
    return 0;
}