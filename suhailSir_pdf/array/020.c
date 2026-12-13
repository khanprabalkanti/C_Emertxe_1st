/* 20.​ Rotate array N times by right/left based on +ve/-ve entry from user. */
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
    printf("Enter N for rotate: ");
    scanf("%d", &n);
    n %= size;
    if(n < 0)
    {
        for(int j = 0; j < n * -1; j++)
        {
            int temp = arr[0];
            for(int i = 1; i < size; i++)
            {
                arr[i - 1] = arr[i];
            }
            arr[size - 1] = temp;
        }
    }
    else 
    {
        for(int j = 0; j < n; j++)
        {
            int temp = arr[size - 1];
            for(int i = size - 1; i >= 1; i--)
            {
                arr[i] = arr[i - 1];
            }
            arr[0] = temp;
        }

    }
    for(int i = 0; i < size; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
    return 0;
}