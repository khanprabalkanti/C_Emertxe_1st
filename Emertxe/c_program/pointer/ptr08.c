#if 0
#include <stdio.h>
#include <string.h>
int main()
{
    char *str1 = "Prabal kanti";
    int len;
    len  = strlen(str1);
    printf("Sring contains %d char\n", len);
    
    return 0;
}
#endif
#if 0
#include <stdio.h>
#include <string.h>
void print(char *str)
{
    *str = 'a';
    while(*str)
        putchar(*str++);
}
int main()
{
    print("prabal kanti");
    // char *str1 = "Prabal kanti";
    // int len;
    // len  = strlen(str1);
    // printf("Sring contains %d char\n", len);

    return 0;
}
#endif
#if 0
#include <stdio.h>

int main()
{
    
    char str[6];

    printf("String : %s\n", str);
    return 0;
}
#endif
#if 1
#include <stdio.h>

int main()
{
    
    char str[6];
    scanf("%[^\n]", str);
    printf("String : %s\n", str);
    return 0;
}
#endif