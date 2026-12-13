#include <stdio.h>
int main()
{
    int n, i;
    long long fact = 1;
    printf("enter a number: ");
    scanf("%d", &n);
    for (i = 1; i <= n; i++)
    {
        fact = fact * i;
    }
    printf("factorial of %d is %lld\n", n, fact);
    if (fact % 2 == 0)
        printf("factorial even");
    else
        printf("FACTORIAL ODD");
    return 0;
}