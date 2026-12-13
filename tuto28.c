#include <stdio.h>
int main()
{
    int num, prime = 1;
    printf(" enter an integer :");
    scanf("%d", &num);
    if (num <= 1)
    {
        prime = 0;
    }
    else
    {
        for (int i = 2; i <= num / 2; i++)
        {
            if (num % i == 0)
            {
                prime = 0;
                break;
            }
        }
    }
    if (prime)
        printf("prime nuum");
    else
        printf("not prime num ");

    return 0;
}