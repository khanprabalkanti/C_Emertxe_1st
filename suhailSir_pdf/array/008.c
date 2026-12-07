/* 8.  Shift all 0’s to the left side of the array keeping other’s order the same. */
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
            printf("Invalid element!\n");
            return 1;
        }
    }
    for(int i = 0; i < size - 1; i++)
    {
        for(int j = size - 1; j > 0; j--)
        {
            if(arr[j] == 0)
            {
                arr[j] = arr[j - 1];
                arr[j - 1] = 0;
            }
        }
    }
    printf("'0' shifted: ");
    for(int i = 0; i < size; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
    return 0;
}