/* 9.  Check array is palindrome or not. */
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
    int arr[size], flag = 0;
    printf("Enter array elements: ");
    for(int i = 0; i < size; i++)
    {
        if(scanf("%d", &arr[i]) != 1)
        {
            printf("Invalid element!\n");
            return 1;
        }
    }
    for(int i = 0; i < size / 2; i++)
    {
        if(arr[i] != arr[size - 1 - i])
        {
            flag = 1;
            break;
        }
    }
    if(flag)
        printf("Array is not a palindrome\n");
    else
        printf("Array is a palindrome\n");
    return 0;
}