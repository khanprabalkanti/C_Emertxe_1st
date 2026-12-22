#include <stdio.h>
struct Array
{
    int n;
    char str[12];
};
void display(struct Array *a, int size);
int main()
{
    int n;
    scanf("%d", &n);
    struct Array a[n];
    for(int i = 0; i < n; i++)
    {
        scanf("%d", &a[i].n);
        scanf(" %[^\n]", a[i].str);
    }
    display(a, n);
    return 0;
}
void display(struct Array *a, int size)
{
    for(int i = 0; i < size; i++)
    {
        // printf("%d -> %s\n", a[i].n, a[i].str);
        printf("%d -> %s\n", a->n, a->str);
        a++;
    }
}