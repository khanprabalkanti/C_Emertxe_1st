/* 14.​ Find union of two arrays. */
#include <stdio.h>
int arr_size(int *size);
int input_elements(int arr[], int size);

int main()
{
    int size1, size2;
    // array 1
    if(arr_size(&size1) == 1)
        return 1;
    int arr1[size1];
    if(input_elements(arr1, size1) == 1)
        return 1;

    // array 2
    if(arr_size(&size2) == 1)
        return 1;
    int arr2[size2];
    if(input_elements(arr2, size2) == 1)
        return 1;

    // adding 2 arrays
    int union_arr[size1 + size2];
    for(int i = 0; i < size1 + size2; i++)
    {
        if(size1 > i)
            union_arr[i] = arr1[i];
        else
            union_arr[i] = arr2[i - size1];
    }
    printf("Concatenate array: ");
    for(int i = 0; i < size1 + size2; i++)
    {
        printf("%d ", union_arr[i]);
    }
    printf("\n");
    // remove duplicate
    int unique_index = 0;
    for(int i = 0; i < size1 + size2; i++)
    {
        int flag = 0;
        for(int j = 0; j < unique_index; j++)
        {
            if(union_arr[i] == union_arr[j])
            {
                flag++;
                break;
            }
        }
        if(!flag)
        union_arr[unique_index++] = union_arr[i];
    }
    printf("Union array: ");
    for(int i = 0; i < unique_index; i++)
    {
        printf("%d ", union_arr[i]);
    }
    printf("\n");
    return 0;
}

int arr_size(int *size)
{
    printf("Enter the array size: ");
    if(scanf("%d", size) != 1 || *size < 1)
    {
        printf("Invalid input!\n");
        return 1;
    }
    return 0;
}
int input_elements(int arr[], int size)
{
    printf("Enter array elements: ");
    for(int i = 0; i < size; i++)
    {
        if(scanf("%d", &arr[i]) != 1)
        {
            printf("Invalid element!\n");
            return 1;
        }
    }
    return 0;
}