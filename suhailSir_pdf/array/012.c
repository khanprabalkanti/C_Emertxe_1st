/* 12. Print only repeated elements in the array. */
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
            printf("Invalid element!\n");
            return 1;
        }
    }
    for(int i = 0; i < size; i++)
    {
        int seenBefore = 0;
        for(int j = 0; j < i; j++)
        {
            if(arr[i] == arr[j])
            {
                seenBefore = 1;
                break;
            }
        }
        if(seenBefore)
            continue;

        int flag = 0;
        for(int j = 0; j < size; j++)
        {
            if(i != j && arr[i] == arr[j])
            {
                flag = 1;
                break;
            }
        }
        if(flag)
            printf("%d ", arr[i]);
    }
    printf("\n");
    return 0;
}