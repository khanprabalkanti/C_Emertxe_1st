/* 11.  Print only unique elements in the array. */
#include <stdio.h>
int main()
{
    int size;
    printf("Enter array size: ");
    if (scanf("%d", &size) != 1 || size < 1)
    {
        printf("Invalid input!\n");
        return 1;
    }
    int arr[size];
    printf("Enter array elements: ");
    for (int i = 0; i < size; i++)
    {
        if (scanf("%d", &arr[i]) != 1)
        {
            printf("Invalid element!\n");
            return 1;
        }
    }
    for (int j = 0; j < size; j++)
    {
        int flag = 1;
        for (int i = 0; i < size; i++)
        {
            if (i != j && arr[j] == arr[i])
            {
                flag = 0;
                break;
            }
        }
        if(flag)
            printf("%d ", arr[j]);
    }
    printf("\n");
    return 0;
}