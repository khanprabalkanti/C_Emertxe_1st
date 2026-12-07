#if 0
#include <stdio.h>
int main()
{

	char char_array[6] = {'H', 'E', 'L', 'L', 'O'};
	char str1[6] = {'H', 'E', 'L', 'L', 'O', '\0'};
// 	char str3[6] = {“H”, “E”, “L”, “L”, “O”};
	char str4[6] = {"H" "E" "L" "L" "O"};
	char str2[] = {'H', 'E', 'L', 'L', 'O', '\0'};
	char str5[6] = {"world"};
	char str6[6] = "HELLO";
	char str7[] = "HELLO";
	char *str8 = "HELLO";
	char *str9 = str5;
    
    printf("%d\n", char_array[5]);

    printf("%s\n", char_array);
    printf("%s\n", str1);
    // printf("%s\n", str3);
    printf("%s\n", str4);
    printf("%s\n", str2);
    printf("%s\n", str5);
    printf("%s\n", str6);
    printf("%s\n", str7);
    printf("%s\n", str8);
    printf("%s\n", str9);
	return 0;
}
#endif
#if 0
#include <stdio.h>
int main()
{
    if(sizeof("hello" "world") == sizeof("hello") + sizeof("world"))
    {
        printf("IFfff blk\n");
    }
    else
        printf("Elseeee blk\n");

    printf("%zu\n", sizeof("hello" "world"));
    printf("%zu\n", sizeof("hello") + sizeof("world"));
    return 0;
}
#endif
#if 0
#include <stdio.h>
int main()
{
    char str1[6] = "HELLO";
    char str2[6];

    str2 = "World";

    char *str3 = "Hello";
    char *str4;
    
     str4 = " World";
    return 0;
}
#endif
#if 1
#include <stdio.h>
int main()
{
    char *str1 = "Hello";
    char *str2 = "Hello";
    printf("%X\n%X\n", str1, str2);
    if (str1 == str2)
    {
        printf("Hoo.They share same space\n");
    }
    else
    {
        printf("No.They are in different space\n");
    }
    return 0;
}
#endif