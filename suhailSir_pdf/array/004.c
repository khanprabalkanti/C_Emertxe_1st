/* 4.  Find Largest and Smallest of the array. */
#include <stdio.h>
int main()
{
    int size;
    printf("Enter size of array : ");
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
            printf("Invalid element!\n");
            return 1;
        }
    }
    int lar = arr[0], sma = arr[0];
    for(int i = 1; i < size; i++)
    {
        if(lar < arr[i])
            lar = arr[i];
        if(sma > arr[i])
            sma = arr[i];
    }
    printf("Lagest = %d\nSmallest = %d\n", lar, sma);
    return 0;
}