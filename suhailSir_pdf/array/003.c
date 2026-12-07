/* 3.  Print array elements in reverse order. */
#include <stdio.h>
int main()
{
    int size;
    printf("Enter array size: ");
    if(scanf("%d", &size) != 1 || size < 1)
    {
        printf("Invalid input!\n");
        return 1;
    }
    int arr[size];
    printf("Enter array elements: ");
    for(int i = 0; i < size; i++)
    {
        if(scanf("%d", &arr[i]) != 1)
        {
            printf("Invalid array elements!\n");
            return 1;
        }
    }
    printf("1. Print array in reverse order: ");
    for(int i = 0; i < size; i++)
    {
        printf("%d ", arr[size - 1 - i]);
    }
    printf("\n");
    printf("2. Print array in reverse order: ");
    for(int i = size - 1; i >= 0; i--)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}