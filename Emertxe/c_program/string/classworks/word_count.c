#include <stdio.h>
#include<ctype.h>
void input(int *ch_count, int *line, int *word)
{
    char ch;
    char post_ch = ' ';
    while((ch = getchar()) != EOF)
    {
        (*ch_count)++;
        if((ch != ' ' && ch != '\n' && ch != '\t') && (post_ch == ' ' || post_ch == '\n' || post_ch == '\t'))
            (*word)++;
        if(ch == '\n')
            (*line)++;
        post_ch = ch;
    }
    putchar('\t');
}
int main()
{
    int ch_count = 0, line = 0, word = 0;
    input(&ch_count, &line, &word);
    putchar('\t');
    printf("%d\t%d\t%d\n", line, word, ch_count);
    return 0;
}