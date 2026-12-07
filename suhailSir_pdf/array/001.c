/* 1.  Find sum/avg of elements of given array. */
#include<stdio.h>
int main()
{
    int size;
    printf("Enter size of array: ");
    if(scanf("%d", &size) != 1 || size < 1)
    {
        printf("Invalid input!\n");
        return 1;
    }
    float arr[size], sum = 0, avg;
    printf("Enter arra elements: ");
    for(int i = 0; i < size; i++)
    {
        if(scanf("%f", &arr[i]) != 1)
        {
            printf("Invalid array elemetns!\n");
            return 1;
        }
    }
    for(int i = 0; i < size; i++)
    {
        sum += arr[i];
    }
    avg = (float)sum / size;
    printf("Sum = %g\n", sum);
    printf("Average = %g\n", avg);

    return 0;
}