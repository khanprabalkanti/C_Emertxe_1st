#include <stdio.h>

int main()
{
    int arr[] = {2, 1, 0, 3, 0, 2}, temp;
    for (int j = 0; j < 5; j++)
        for (int i = 5; i > 0; i--)
        {
            // if(i <= 0)
            // {
            //     break;
            // }
            if (arr[i] == 0)
            {
                temp = arr[i];
                arr[i] = arr[i - 1];
                arr[i - 1] = temp;
            }
        }
    for (int i = 0; i < 6; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
    return 0;
}
