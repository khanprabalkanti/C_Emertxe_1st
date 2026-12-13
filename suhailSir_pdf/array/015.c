/* 15.​ Find Intersection of two arrays. */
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

    int size = size1 <= size2 ? size1 : size2;
    int unique_arr[size], unique_i = 0;
    for (int i = 0; i < size1; i++)
    {
        int flag = 0;
        for(int j = 0; j < unique_i; j++)
        {
            if(unique_arr[j] == arr1[i])
            {
                flag = 1;
                break;
            }
        }
        if(flag)
            continue;

        for (int j = 0; j < size2; j++)
        {
            if (arr1[i] == arr2[j])
            {
                unique_arr[unique_i++] = arr1[i];
                break;
            }
        }
    }

    printf("Unique array: ");
    for (int i = 0; i < unique_i; i++)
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