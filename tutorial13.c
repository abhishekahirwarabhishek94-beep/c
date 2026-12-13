#include <stdio.h>
int main()
{
  /*  printf("lets learn about pointers in c language \n");
    int a = 55;
    int *ptra = &a;
    printf("the value of a is %d\n", a);
    printf("the address of pointer to a is %x\n", &ptra);
     printf("the address of pointer to a is %p\n", &ptra);
    printf("the value of a is %d\n", *ptra);
    printf("the value of a is %d\n", *(&a)); */
    char a = '4';
    char *ptra = &a;
    printf("%x\n", (void *)ptra);
    printf("%x\n", (unsigned int)(uintptr_t)(ptra + 5));

    return 0;
}