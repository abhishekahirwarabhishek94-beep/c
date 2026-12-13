#include <stdio.h>
int main()
{
    int num, original_num, rev = 0, rem;
    printf(" enter an integer :");
    scanf("%d", &num);
    original_num = num;
    for (int temp = num; temp != 0; temp = temp / 10)
    {
        rem = temp % 10;
        rev = rev * 10 + rem;
    }
    if (original_num == rev)
    {
        printf("palindrome");
    }
    else
    {
        printf("not palindrome");
    }
    return 0;
}