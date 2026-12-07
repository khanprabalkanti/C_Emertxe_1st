/* 10. Check array is unique or not. */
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
            printf("Invalid input!\n");
            return 1;
        }
    }
    int flag = 0;
    for (int i = 0; i < size - 1 && !flag; i++)
    {
        for (int j = i + 1; j < size; j++)
        {
            if (arr[i] == arr[j])
            {
                flag = 1;
                break;
            }
        }
    }
    if (flag)
        printf("Array is not unique.\n");
    else
        printf("Array is unique.\n");
    return 0;
}