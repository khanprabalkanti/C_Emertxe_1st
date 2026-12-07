#include <stdio.h>
#if 0
void modify(int *n1, int *n2)
{
    int temp = *n1;
    *n1 = *n2;
    *n2 = temp;

}
int main()
{
    int n1 = 10, n2 = 20;
    modify(&n1, &n2);
    printf("N1 = %d N2 = %d\n", n1, n2);
    return 0;
}
#endif
#if 0
void square_cube(int n1, int *sqr, int *cube)
{
    *sqr = n1 * n1;
    *cube = n1 * n1 * n1;
}
int main()
{
    int n1, sqr, cube;
    printf("Enter a number: ");
    scanf("%d", &n1);
    square_cube(n1, &sqr, &cube);
    printf("Square = %d\nCube = %d\n", sqr, cube);
    return 0;
}
#endif
#if 0
void sum_product(int n1, int n2, int *sum, int *prod)
{
    *sum = n1 + n2;
    *prod = n1 * n2;
}
int main()
{
    int n1, n2, sum, prod;
    printf("Enter n1 & n2: ");
    scanf("%d%d", &n1, &n2);
    sum_product(n1, n2, &sum, &prod);
    printf("Sum = %d\nProduct = %d\n", sum, prod);
    return 0;
}
#endif
#if 0
#include <stdio.h>

int main()
{
    int arr1[5] = {};
    // int size = &arr[4] - &arr[0];
    
    printf("%d\n", arr1[5]);
    // printf("%X", &arr);

    return 0;
}
#endif
#if 1
#include <stdio.h>
add (int x, int y)
{
    return x + y;
}
int main()
{
    int x = 10, y = 5, z;
    z = add(x, y);
    printf("%d\n", z);
    return 0;
}
#endif