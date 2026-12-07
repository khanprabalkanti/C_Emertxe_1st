#if 0
#include <stdio.h>
int main()
{
    int arr[5] = {10, 20, 30, 40, 50};
    int  *ptr;
    ptr = arr;
    int i;
    for(int i = 0; i < 5; i++)
    {
        printf("%d ", arr[i]);
        printf("%d ", ptr[i]);
        printf("%d ", i[arr]);
        printf("%d ", i[ptr]);
        printf("%d ", *(arr + i));
        printf("%d ", *(ptr + i));
        printf("%d ", *(i + ptr));
        printf("%d ", *(i + arr));
        printf("\n");
    }
    printf("\n");
    return 0;
}
#endif
#if 0
#include <stdio.h>
int main()
{
    int arr[5] = {10, 20, 30, 40, 50};
    int *ptr;
    ptr = arr;
    int i;
    for (int i = 0; i < 5; i++)
    {
        printf("%d\n", *ptr++);
    }
    // printf("\n");
    return 0;
}
#endif
#if 0
#include <stdio.h>
int main()
{
    int arr[5] = {10, 20, 30, 40, 50};
    int *ptr;
    ptr = arr;
    int i;
    for (int i = 0; i < 5; i++)
    {
        printf("%d at %p\n", *ptr, ptr);
        ptr++;
    }
    // printf("\n");
    return 0;
}
#endif
#if 0
#include <stdio.h>
int main()
{
    int arr[5] = {10, 20, 30, 40, 50};
    int *ptr;
    ptr = arr;
    int i;
    for (int i = 0; i < 5; i++)
    {
        printf("%d", *arr);
        // arr++;
    }
    // printf("\n");
    return 0;
}
#endif
#if 0
#include <stdio.h>
int main()
{
    int arr[5] = {10, 20, 30, 40, 50};
    int *ptr;
    ptr = arr;
    int i;
    for (int i = 0; i < 5; i++)
    {
        printf("%d ", *(arr+i));
        // arr++;
    }
    printf("\n");
    return 0;
}
#endif
#if 0
#include <stdio.h>
int main()
{
    int arr[5]; /* = {10, 20, 30, 40, 50}; */
    int *ptr;
    ptr = arr;
    for (int i = 0; i < 5; i++)
    {
        // scanf("%d", ptr + i);
        // scanf("%d", &arr[i]);
        // scanf("%d", &*(arr+i));
        scanf("%d", (arr+i));
        // arr++;
    }
    for (int i = 0; i < 5; i++)
    {
        printf("%d ", *(arr+i));
        // arr++;
    }
    printf("\n");
    return 0;
}
#endif
#if 0
#include <stdio.h>
int main()
{
    int arr[5] = {10, 20, 30, 40, 50};
    for (int i = 0; i < 6; i++)
        printf("%p at %d\n", arr + i, *(arr + i));

    return 0;
}
#endif

#if 1

#include <stdio.h>

int main()
{
    int i = 0;
    while (i < 3)
    {
        if (i == 1)
        {
            continue;
        }
        printf("%d\n", i);
        ++i;
    }
    return 0;
}
#endif