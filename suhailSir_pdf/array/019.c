/* 19.​ Convert array elements as 0/1 based on even/odd and find the decimal value of the array. */
#include <stdio.h>
int main()
{
    int size;
    scanf("%d", &size);
    int arr[size];
    for(int i = 0; i < size; i++)
    {
        scanf("%d", &arr[i]);
    }
    for(int i = 0; i < size; i++)
    {
        if(arr[i] % 2)
            arr[i] = 1;
        else
            arr[i] = 0;
    }
    int sum = 0;
    for(int i = 0; i < size; i++)
    {
        sum = sum * 2 + arr[i];
    }
    printf("Decimal value is %d\n", sum);
    return 0;
}