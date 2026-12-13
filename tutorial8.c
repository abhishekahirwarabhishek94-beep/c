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
    if (fact%2==0)
        printf("factorial even");
    else
        printf("FACTORIAL odd");
    return 0;
}
// the factorial of any number is always even because the factorial of any number is always divisible by 2 and 1 so the factorial of any number is always even not including 0 or 1 factorial of 0 is 1 and factorial of 1 is alwasy 1 so the factorial of 0 or 1 is always odd 


