#include <stdio.h>
int read_arr(int arr[], int size)
{
    for(int i = 0; i < size; i++)
    {
        if(scanf("%d", &arr[i]) != 1)
            return 1;
    }
    return 0;
}
void right_shift(int arr[], int size)
{
    int temp = arr[size - 1];
    for(int i = size - 1; i > 0; i--)
    {
        arr[i] = arr[i - 1];
    }
    arr[0] = temp;
}

void display(int arr[], int size)
{
    for(int i = 0; i < size; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main()
{
    int size;
    printf("Enter the size: ");
    if(scanf("%d", &size) != 1 || size < 1)
    {
        printf("Invalid size!\n");
        return 1;
    }
    int arr[size];
    printf("Enter array elements: ");
    if(read_arr(arr, size) == 1)
    {
        printf("Invalid elements!\n");
        return 1;
    }
    right_shift(arr, size);
    printf("Array elements after right shift: ");
    display(arr, size);
    return 0;
}