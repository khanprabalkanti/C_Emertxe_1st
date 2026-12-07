/*
 * Array Operations Using Functions in C
 *
 * Write a C program that uses separate functions to read and print an
 * integer array, reverse its order, sort it in ascending order, square
 * each element, reverse the digits of each element, and calculate the
 * sum and average of the elements.
 */
#include <stdio.h>
int take_elements(int *, int );     // read elements from user
void print_arr(int *, int );        // print array
void reverse_arr(int *, int );      // reverse array
void arr_sum(int *, int , int *);   // sum of array elements
void arr_avg(int *, int , float *); // average of array elements
void arr_bubble_sort(int *, int );  // bubble sort of array
void square_arr(int *, int );       // square of each elements
void rev_element(int *, int );      // reverse of array elements

int main()
{
    int size, sum = 0;
    float avg;
    printf("Enter array size: ");
    if (scanf("%d", &size) != 1 || size < 1)
    {
        printf("Invalid input!\n");
        return 1;
    }
    int arr[size];
    if (take_elements(arr, size) == 1)
    {
        printf("Invalid element type!\n");
        return 1;
    }
    print_arr(arr, size);       // print array
    reverse_arr(arr, size);     // reverse array
    arr_bubble_sort(arr, size); // bubble sort of array
    arr_sum(arr, size, &sum);   // sum of array elements
    arr_avg(&sum, size, &avg); // average of array elements
    printf("-------------------------------\n");
    printf("Sum of the array elements is %d\n", sum);
    printf("Average of the array elements is %g\n", avg);
    square_arr(arr, size);      // square of each elements
    arr_sum(arr, size, &sum);   // sum of array elements
    rev_element(arr, size);     // reverse of array elements
    printf("-------------------------------\n");
    printf("Sum of the array elements is %d\n", sum);
    arr_avg(&sum, size, &avg); // average of array elements
    printf("Average of the array elements is %g\n", avg);
    return 0;
}
// read elements from user
int take_elements(int arr[], int size)
{
    printf("Enter array elements: ");
    for (int i = 0; i < size; i++)
    {
        if (scanf("%d", &arr[i]) != 1)
        {
            return 1;
        }
    }
    return 0;
}
// print array
void print_arr(int arr[], int size)
{
    printf("Printing array elements: ");
    for (int i = 0; i < size; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
}
// reverse array
void reverse_arr(int arr[], int size)
{
    int temp;
    for (int i = 0; i < size / 2; i++)
    {
        temp = arr[i];
        arr[i] = arr[size - 1 - i];
        arr[size - 1 - i] = temp;
    }
    printf("--------------------\n");
    printf("Array after reverse:\n");
    print_arr(arr, size); // print array
}
// bubble sort of array
void arr_bubble_sort(int arr[], int size)
{
    for (int i = 0; i < size - 1; i++)
    {
        int temp;
        for (int j = 0; j < size - 1 - i; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
    printf("-----------------------\n");
    printf("Array after Bubble Sort:\n");
    print_arr(arr, size); // print array
}
// square of each elements
void square_arr(int arr[], int size)
{
    for (int i = 0; i < size; i++)
    {
        arr[i] *= arr[i];
    }
    printf("-------------------\n");
    printf("Array after Square:\n");
    print_arr(arr, size); // print array
}
// sum of array elements
void arr_sum(int arr[], int size, int *sum)
{
    for (int i = 0; i < size; i++)
    {
        *sum += arr[i];
    }
}
// average of array elements
void arr_avg(int *sum, int size, float *avg)
{
    *avg = (float)*sum / size;
}
// reverse of array elements
void rev_element(int arr[], int size)
{
    for (int j = 0; j < size; j++)
    {
        int sum = 0;
        while (arr[j])
        {
            sum = (sum * 10) + (arr[j] % 10);
            arr[j] /= 10;
        }
        arr[j] = sum;
    }
    printf("-----------------------------\n");
    printf("Array after reverse elements:\n");
    print_arr(arr, size); // print array
}