#if 0
#include<stdio.h>
#include<ctype.h>
int main()
{
    char ch;
    while((ch = getchar()) != EOF)
    {
        putchar(toupper(ch));
    }
    puts("EOF is received");
    return 0;
}
#endif
#if 0
#include<stdio.h>
#include<ctype.h>
int main()
{
    char ch;
    while((ch = getc(stdin)) != EOF)//getc -> mention stdin
    {
        putc(toupper(ch), stdout);//putc -> mention stdout
    }
    puts("EOF is received");
    return 0;
}
#endif
#if 0
#include<stdio.h>
#include<ctype.h>
#include<unistd.h>
int main()
{
   while(1)
   {
    putc('A', stdout);
    sleep(1);
   }
    return 0;
}
#endif
#if 0
#include<stdio.h>
#include<ctype.h>
#include<unistd.h>
int main()
{
   while(1)
   {
    putc('A', stderr);
    sleep(1);
   }
    return 0;
}
#endif
#if 0
#include<stdio.h>
#include<ctype.h>
#include<unistd.h>
int main()
{
   while(1)
   {
    putc('A', stderr);
    sleep(1);
   }
    return 0;
}
#endif
#if 1
#include<stdio.h>
#include<ctype.h>
#include<unistd.h>
int main()
{
   char str[10];
   fputs("Enter the string: ", stdout);
   fgets(str, 10, stdin);
   fputs(str, stdout);

}
#endif