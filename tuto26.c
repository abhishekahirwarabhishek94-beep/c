#include <stdio.h>
int main()
{
    int num, rev = 0,
    rem;
    printf("enter an integer:");
    scanf("%d", &num);
    for (; num != 0; num /= 10)
    {
        rem = num % 10;
        rev = rev * 10 + rem;
    }
    printf("reversed number %d\n", rev);
    return 0;
}