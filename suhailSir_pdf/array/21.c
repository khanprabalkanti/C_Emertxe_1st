/* 21.​ Find possible pairs from the array whose sum is given by the user. */
#include <stdio.h>
int main()
{
    int size;
    printf("Enter the array size: ");
    scanf("%d", &size);
    int arr[size];
    printf("Enter the array elements: ");
    for(int i = 0; i < size; i++)
    {
        scanf("%d", &arr[i]);
    }
    int n;
    printf("Enter the target sum: ");
    scanf("%d", &n);
    for(int i = 0; i < size; i++)
    {
        for(int j = i + 1; j < size; j++)
        {
            if(arr[i] + arr[j] == n)
            {
                printf("%d + %d = %d\n", arr[i], arr[j], n);
            }
        }
    }
    return 0;
}