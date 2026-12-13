/* 13.​ Print frequency of each element of array. */
#include <stdio.h>
int input_elements(int arr[], int size);
int main()
{
    int size;
    printf("Enter the size of the array: ");
    if(scanf("%d", &size) != 1 || size < 1)
    {
        printf("Invalid input!\n");
        return 1;
    }
    int arr[size];
    if(input_elements(arr, size) == 1)
    {
        printf("Invalid elements!\n");
        return 1;    
    }

    for(int i = 0; i < size; i++)
    {
        int flag = 0, j;
        for(j = 0; j < size; j++)
        {
            if(arr[i] == arr[j])
            {
                if(j < i)
                {
                    break;
                }
                flag++;
            }
        }
        if(j == size)
        {
            printf("%d appears %d %s\n", arr[i], flag, flag == 1 ? "time" : "times");
        }
    }
    return 0;
}
int input_elements(int arr[], int size)
{
    printf("Enter the array elements: ");
    for(int i = 0; i < size; i++)
    {
        if(scanf("%d", &arr[i]) != 1)
        {
            return 1;
        }
    }
    return 0;
}