#include<stdio.h>
int main()
{ printf("lets learn about pointers in c language \n");
    int a = 55;
    int *ptra =&a;
    printf("the value of a is %d\n", a);
    printf("the value at the address stored in ptra is %x\n", ptra);
    printf("the value at the address stored in ptra is %p\n", ptra);
    printf("the address of pointer to a is %p\n", &ptra);
    printf("the value at the address stored in ptra is %d\n", &ptra);

    

return 0;
}