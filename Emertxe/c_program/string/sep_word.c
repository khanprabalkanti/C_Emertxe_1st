/* Use strtok to separate words from string
“www.emertxe.com/bangalore” */
#include <stdio.h>
#include <string.h>
int main()
{
    char url[] = "www.emertxe.com/bangalore";
    char *token = strtok(url, "./");
    while(token != NULL)
    {
        puts(token);
        token = strtok(NULL, "./");
    }
    return 0;
}