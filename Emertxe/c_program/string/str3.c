#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#if 0
int main()
{
    char str[20] = "Prabal";
    char *dest;
    scanf("Dest : %s\n", dest);
    strcpy(dest, str);
    printf("Dest : %s\n", dest);
    return 0;
}
#endif
#if 0
int main()
{
    char str[20] = "Prabal";
    char *dest = malloc(20);
    printf("Dest : %s\n", dest);
    strcpy(dest, str);
    printf("Dest : %s\n", dest);
    return 0;
}
#endif
#if 0
int main()
{
    char dest[20];
    printf("Dest : %s\n", dest);
    strcpy(dest, "Prabal kanti");
    printf("Dest : %s\n", dest);
    return 0;
}
#endif
#if 0
int main()
{
    char dest[20] = "Hello";
    printf("Dest : %s\n", dest);
    strcat(dest, " Prabal kanti");
    printf("Dest : %s\n", dest);
    return 0;
}
#endif
#if 0
int main()
{
    char str[] = " Prabal kanti";
    char dest[20] = "Hello";
    printf("Dest : %s\n", dest);
    strcat(dest, str);
    printf("Dest : %s\n", dest);
    return 0;
}
#endif
#if 0
int main()
{
    char str1[] = "Ram";
    char str2[] = "Rama";
    int status;
    status = strcmp(str1, str2);
    printf("Status : %d\n", status);
    if(status == 0)
    {
        printf("Same String\n");
    }
    else
    {
        printf("Same String\n");
    }
    return 0;
}
#endif
#if 0
int main()
{
    char str1[] = "Ram";
    char str2[] = "rama";
    int status;
    status = strcmp(str1, str2);
    printf("Status : %d\n", status);
    if(status == 0)
    {
        printf("Same String\n");
    }
    else
    {
        printf("Same String\n");
    }
    return 0;
}
#endif
#if 0
int main()
{
    char str1[] = "RamA";
    char str2[] = "rama";
    int status;
    status = strcasecmp(str1, str2);
    printf("Status : %d\n", status);
    if(status == 0)
    {
        printf("Same String\n");
    }
    else
    {
        printf("Same String\n");
    }
    return 0;
}
#endif
#if 0
int main()
{
    char str1[] = "Rama";
    char str2[] = "ram";
    int status;
    status = strcasecmp(str1, str2);
    printf("Status : %d\n", status);
    if(status == 0)
    {
        printf("Same String\n");
    }
    else
    {
        printf("Same String\n");
    }
    return 0;
}
#endif
#if 0
int main()
{
    char str1[] = "Rama";
    char str2[] = "prabal";
    int status;
    status = strcasecmp(str1, str2);
    printf("Status : %d\n", status);
    if(status == 0)
    {
        printf("Same String\n");
    }
    else
    {
        printf("Same String\n");
    }
    return 0;
}
#endif
#if 0
int main()
{
    char str1[] = "Rama";
    char str2[] = "Ram";
    int status;
    status = strncmp(str1, str2, 4);
    printf("Status : %d\n", status);
    if(status == 0)
    {
        printf("Same String\n");
    }
    else
    {
        printf("Same String\n");
    }
    return 0;
}
#endif
#if 0
int main()
{
    char str1[] = "Rama";
    char str2[] = "Ram";
    int status;
    status = strncmp(str1, str2, 3);
    printf("Status : %d\n", status);
    if(status == 0)
    {
        printf("Same String\n");
    }
    else
    {
        printf("Same String\n");
    }
    return 0;
}
#endif
#if 0
int main()
{
    char str1[] = "prabal kanti";
    char str2[] = "sherrrrrr";
    int status;
    status = strncmp(str1, str2, 3);
    printf("Status : %d\n", status);
    if(status == 0)
    {
        printf("Same String\n");
    }
    else
    {
        printf("Same String\n");
    }
    return 0;
}
#endif
#if 0
int main()
{
    char str1[] = "hi hello how are you";
    char str2[] = "how";
    char *ptr;
    ptr = strstr(str1, str2);
    if(ptr == NULL)
    {
        printf("Not Found\n");
    }
    else
    {
        printf("Found : %s\n", ptr);
    }
    return 0;
}
#endif
#if 0
int main()
{
    char str1[] = "hi hello how are you";
    char ch = 'l';
    char *ptr;
    ptr = strchr(str1, ch);
    if(ptr == NULL)
    {
        printf("Not Found\n");
    }
    else
    {
        printf("Found : %s\n", ptr);
    }
    return 0;
}
#endif
#if 0
int main()
{
    char str1[] = "hi hello how are you";
    char ch = 'l';
    char *ptr;
    ptr = strrchr(str1, ch);
    if(ptr == NULL)
    {
        printf("Not Found\n");
    }
    else
    {
        printf("Found : %s\n", ptr);
    }
    return 0;
}
#endif
#if 0
int main()
{
    char str1[] = "hi hello how are you";
    char ch = 'l';
    char *ptr;
    ptr = strrchr(str1, ch);
    if(ptr == NULL)
    {
        printf("Not Found\n");
    }
    else
    {
        printf("Found : %s\n", ptr);
    }
    return 0;
}
#endif
#if 0
int main()
{
    char str1[] = "hi hello how are you";
    char ch = 'z';
    char *ptr;
    ptr = strrchr(str1, ch);
    if(ptr == NULL)
    {
        printf("Not Found\n");
    }
    else
    {
        printf("Found : %s\n", ptr);
    }
    return 0;
}
#endif
#if 0
int main()
{
    char str1[] = "hi hello % \t how are you 0";
    char ch = 'h';
    char *ptr;
    ptr = strrchr(str1, ch);
    if(ptr == NULL)
    {
        printf("Not Found\n");
    }
    else
    {
        printf("Found : %s\n", ptr);
        printf("Found : %c\n", ptr);
    }
    return 0;
}
#endif
#if 0
int main()
{
    int status;
    char str1[] = "Hello", str2[] = "Vikas";
    status = strcmp("Hello", "Vikas");
    printf("Status : %d\n", status);
    if(status == 0)
    {
        printf("Same String\n");
    }
    else
    {
        printf("Same String\n");
    }
    return 0;
}
#endif
#if 0
void reverse(char *str)
{
    int i = 0, j = strlen(str) - 2;
    while(i < j)
    {

    }
}
int main()
{
    int status;
    char str1[] = "Hello";
    printf("Str : %d\n", str1);
    return 0;
}
#endif
#if 0
#include <stdio.h>

int main()
{
    char s[5] = "Hello";
    printf("%s\n", s);

    return 0;
}
#endif
#if 0
#include <stdio.h>

int main()
{
    char s[5] = "Hello";
    char c[5];
    int i;
    for(i = 0; s[i] != '\0'; i++)
    {
        c[i] = s[i];
    }
    printf("%s\n", c);

    return 0;
}
#endif
#if 0
#include <stdio.h>
int my_strlen(const char *s)
{
    int i;
    while(s[i])
        i++;
    return i;
}
int main()
{
    char s[100];
    scanf("%[^\n]", s);
    int res = my_strlen(s);
    printf("Str length is %d\n", res);
    return 0;
}
#endif
#if 0
#include <stdio.h>
int my_strlen(const char *s)
{
    int i;
    while(*s)
    {
        s++;
        i++;
    }
    return i;
}
int main()
{
    char s[100];
    scanf("%[^\n]", s);
    int res = my_strlen(s);
    printf("Str length is %d\n", res);
    return 0;
}
#endif
#if 0
#include <stdio.h>
int my_strlen(char *s)
{
    int *ptr = s;
    while(*s++);
    return s - ptr - 1;
}
int main()
{
    char s[100];
    scanf("%[^\n]", s);
    int res = my_strlen(s);
    printf("Str length is %d\n", res);
    return 0;
}
#endif
#if 0
#include <stdio.h>

int main()
{
    char s[5] = "Hello";
    char c[5];
    int i;
    for(i = 0; s[i] != '\0'; i++)
    {
        c[i] = s[i];
    }
    printf("%s\n", c);

    return 0;
    }
#endif
#if 0
#include <stdio.h>
void my_strcpy(const char *s, char *d)
{
    while (*s)
    {
        *d++ = *s++;
    }
    *d = '\0';
    // *d = *s;
}
int main()
{
    char src[100];
    char dest[100];
    scanf("%[^\n]", src);

    my_strcpy(src, dest);
    
    printf("Str copy is %s\n", dest);
    return 0;
}
#endif
#if 0
#include <stdio.h>
void my_strcpy(const char *s, char *d)
{
    while (*d++ = *s++);
    // *d = '\0';
    // *d = *s;
}
int main()
{
    char src[100];
    char dest[100];
    scanf("%[^\n]", src);

    my_strcpy(src, dest);
    
    printf("Str copy is %s\n", dest);
    return 0;
}
#endif
#if 0
#include <stdio.h>
#include <string.h>
void my_strcat(const char *s, char *d)
{
    d = d + strlen(s);
    while (*d++ = *s++);
}
int main()
{
    char src[100];
    char dest[100];
    scanf("%[^\n]", dest);
    scanf(" %[^\n]", src);

    my_strcat(src, dest);
    
    printf("Str copy is %s\n", dest);
    return 0;
}
#endif
#if 0
#include <stdio.h>
#include <string.h>
void my_strcat(const char *s, char *d)
{
    int i = 0, len = strlen(s);
    while (s[i])
    {
        d[len + i] = s[i];
        i++;
    }
    d[len + i] = '\0';
}
int main()
{
    char src[100];
    char dest[100];
    scanf("%[^\n]", dest);
    scanf(" %[^\n]", src);

    my_strcat(src, dest);
    
    printf("Str copy is %s\n", dest);
    return 0;
}
#endif
#if 0
#include <stdio.h>
int input(char *str, int n)
{
    int ch, i = 0;
    while(((ch = getchar()) != '\n') && (i < n))
            str[i++] = ch;
    str[i] = '\0';
    return i;
}
int main()
{
    char str[100];
    int n = input(str, 5);
    printf("%d\n%s\n", n, str);

    return 0;
}
#endif
#if 0
#include <stdio.h>
int input(char *str, int n)
{
    int ch, i = 0;
    while(((ch = getchar()) != '\n') && (i < n))
            str[i++] = ch;
    str[i] = '\0';
    return i;
}
int main()
{
    char str[100];
    int n = input(str, 5);
    printf("%d\n%s\n", n, str);

    return 0;
}
#endif
#if 1
#include <stdio.h>

int main()
{
    
    printf("%ld\n",sizeof(size_t));

    return 0;
}
#endif