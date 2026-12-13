/* 17.​ Remove duplicates from the array and create a new array. */
#include <stdio.h>

int main()
{
    int n;
    scanf("%d", &n);
    int arr[n];
    for(int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }
    int unique_i = 0, unique_arr[n];
    for(int i = 0; i < n; i++)
    {
        int flag = 0;
        for(int j = 0; j < unique_i; j++)
        {
            if(arr[i] == arr[j])
            {
                flag++;
                break;
            }
        }
        if(!flag)
        {
            unique_arr[unique_i++] = arr[i];
        }
    }
    printf("Unique array\n");
    for(int i = 0; i < unique_i; i++)
    {
        printf("%d ", unique_arr[i]);
    }
    printf("\n");
    return 0;
}