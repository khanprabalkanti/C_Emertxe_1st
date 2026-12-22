/* WAP to read an array of N elements and a My_value. Move all occurances of the given value to the end of the array. Then sort the remaining elements in ascending order and display the final array. */
#include <stdio.h>
// void swap(int arr[], int i, int j)
// {
//     int temp = arr[i];
//     arr[i] = arr[j];
//     arr[j] = temp;
// }
void shift_ele_end(int arr[], int size, int my_value)
{
    int k = 0;
    for (int i = 0; i < size; i++)
    {
        if(arr[i] != my_value)
        {
            arr[k++] = arr[i];
        }
    }
    while(k < size)
    {
        arr[k++] = my_value;
    }
}
void display_arr(int arr[], int size)
{
    for (int i = 0; i < size; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
}
int main()
{
    int n;
    printf("Enter array size: ");
    if (scanf("%d", &n) != 1 || n < 1)
    {
        printf("Invalid input!\n");
        return 1;
    }
    int arr[n];
    printf("Enter array elements: ");
    for (int i = 0; i < n; i++)
    {
        if (scanf("%d", &arr[i]) != 1)
        {
            printf("Invalid element!\n");
            return -1;
        }
    }
    printf("Enter My_Value: ");
    int my_value;
    if (scanf("%d", &my_value) != 1)
    {
        printf("Invalid value!\n");
        return 1;
    }
    shift_ele_end(arr, n, my_value);
    display_arr(arr, n);

    return 0;
}