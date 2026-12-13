/* 22.​ Find the largest sum pairs in the array. */
#include <stdio.h>
int main()
{
    int size;
    printf("Enter the array size: ");
    if (scanf("%d", &size) != 1 || size < 2)
    {
        printf("Enter size atleast 2\n");
        return 1;
    }
    printf("Ente the array elements: ");
    int arr[size];
    for (int i = 0; i < size; i++)
    {
        scanf("%d", &arr[i]);
    }
    int max_sum = arr[0] + arr[1];
    for (int i = 0; i < size; i++)
    {
        for (int j = i + 1; j < size; j++)
        {
            int sum = arr[i] + arr[j];
            if(sum > max_sum)
                max_sum = sum;
        }
    }
    for(int i = 0; i < size; i++)
    {
        for(int j = i + 1; j < size; j++)
        {
            if(arr[i] + arr[j] == max_sum)
                printf("Largest sum pair : %d %d = %d\n", arr[i], arr[j], max_sum);
        }
    }
    return 0;
}