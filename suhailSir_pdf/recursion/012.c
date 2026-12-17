/* 12.​ WAP to reverse array. */
#include <stdio.h>
void swap(int arr[], int i, int j)
{
    int temp = arr[i];
    arr[i] = arr[j];
    arr[j] = temp;
}
void reverse_arr(int arr[], int j, int i)
{
    if (i > j)
        return;
    swap(arr, i, j);
    reverse_arr(arr, j - 1, i + 1);
}
int main()
{
    int size;
    if (scanf("%d", &size) != 1 || size < 1)
    {
        printf("Invlid input!\n");
        return 1;
    }
    int arr[size];
    for(int i = 0; i < size; i++)
    {
        scanf("%d", &arr[i]);
    }
    int i = 0, j = size - i - 1;
    reverse_arr(arr, j, i);
    for(int i = 0; i < size; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
    return 0;
}