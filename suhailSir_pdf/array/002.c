/* 2.  Search one element in the array (available/not). */
#include <stdio.h>
int main()
{
    int size, n, flag = 0;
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
    printf("Enter target element: ");
    if(scanf("%d", &n) != 1)
    {
        printf("Invalid input!\n");
        return 1;
    }
    for(int i = 0; i < size; i++)
    {
        if(n == arr[i])
        {
            flag = 1;
            break;
        }
    }
    if(flag)
        printf("Target element is available.\n");
    else
        printf("Target element is not available.\n");
    return 0;
}