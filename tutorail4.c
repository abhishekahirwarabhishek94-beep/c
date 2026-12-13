#include <stdio.h>
int main()
{
    int i, n;
    printf("enter n : \n");      // this is a multiplication table 
    scanf("%d", &n);
    for (i = 1; i <= 10; i++)
    {
        printf("%d*%d=%d\n", n, i, i*n);  // yha par first %d n ke liye or secobd %d i ke liye he  yha i 1 number se start ho raha he 
    }  
    return 0;
}