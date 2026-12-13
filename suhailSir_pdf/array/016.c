/* 16.​ Merge second array into first array. */
#include <stdio.h>
int arr_size(int *size);
int input_elements(int arr[], int size);

int main()
{
    int size1, size2;
    // array 1
    if (arr_size(&size1) == 1)
        return 1;
    int arr1[size1];
    if (input_elements(arr1, size1) == 1)
        return 1;

    // array 2
    if (arr_size(&size2) == 1)
        return 1;
    int arr2[size2];
    if (input_elements(arr2, size2) == 1)
        return 1;

    int size = size1 + size2;
    int unique_arr[size];
    for(int i = 0; i < size; i++)
    {
        if(i < size1)
            unique_arr[i] = arr1[i];
        else
            unique_arr[i] = arr2[i - size1];
    }

    printf("Unique array: ");
    for (int i = 0; i < size; i++)
    {
        printf("%d ", unique_arr[i]);
    }
    printf("\n");
    return 0;
}

int arr_size(int *size)
{
    printf("Enter the array size: ");
    if (scanf("%d", size) != 1 || *size < 1)
    {
        printf("Invalid input!\n");
        return 1;
    }
    return 0;
}
int input_elements(int arr[], int size)
{
    printf("Enter array elements: ");
    for (int i = 0; i < size; i++)
    {
        if (scanf("%d", &arr[i]) != 1)
        {
            printf("Invalid element!\n");
            return 1;
        }
    }
    return 0;
}