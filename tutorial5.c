#include <stdio.h>
int main()
{ // for loop
    int n, i;
    printf("enter a number n :\n ");
    scanf("%d", &n);
    for (i = 0; i <= n; i++)
        printf("%d\n", i);
    // return 0;
    // do while loop
    int n, i = 0;
    printf("enter a number");
    scanf("%d", &n);
    do
    {
        i = i + 1; // in there when you enter n like 9 than print 10 beccause i = i+1 he and ther all the number are divibile by 1
        printf("%d\n", i);
    } while (i <= n);
    return 0;
}
// while loop
int n, i = 0;
printf("enter a number :");
scanf("%d", &n);
while (i <= n)

{
    printf("%d\n", i);
    i = i + 1;
}
return 0; 
}