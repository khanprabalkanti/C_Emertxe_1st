#if 0
#include <stdio.h>
int main()
{
    int *iptr;
    char *cptr;
    float *fptr;
    double *dptr;

    printf("%zu\n", sizeof(iptr));
    printf("%zu\n", sizeof(cptr));
    printf("%zu\n", sizeof(fptr));
    printf("%zu\n", sizeof(dptr));
    printf("\n");
    printf("%zu\n", sizeof(*iptr));
    printf("%zu\n", sizeof(*cptr));
    printf("%zu\n", sizeof(*fptr));
    printf("%zu\n", sizeof(*dptr));
    
    return 0;
}
#endif
#if 1
#include <stdio.h>
int main()
{
    int num = 0x12345678;
    int *iptr;
    char *cptr;
    
    iptr = &num;
    cptr = (char *)&num;
    printf("%x\n", *iptr);
    printf("%x\n\n", *cptr);
    // *cptr = 0x12;
    // printf("%x\n", *iptr);
    // printf("%x\n", *cptr);
    
    *cptr == 0x12 ? printf("Big Endian\n"): printf("Little Endian\n");
    
    
    return 0;
}
#endif