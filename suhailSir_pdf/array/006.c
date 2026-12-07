/* 6.  Reverse each element of the array at their index. */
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
            printf("Invalid elements!\n");
            return 1;
        }
    }
    for(int i = 0; i < size; i++)
    {
        int sum = 0;
        while(arr[i])
        {
            sum = (sum * 10) + (arr[i] % 10);
            arr[i] /= 10;
        }
        arr[i] = sum;
    }
    printf("Array elements after reversing elements: ");
    for(int i = 0; i < size; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
    return 0;
}