#include <stdio.h>
int main()
{
    int i, j, m, n, sum = 0;
    float avg;

    printf("enter number of integers :");
    scanf("%d", &n);
    int integers[n];
    printf("enter %d integers :\n", n);
    for (i = 0; i < n; i++)
    {
        scanf("%d", &integers[i]);
    }
    for (i = 0; i < n; i++)
    {
        sum += integers[i];
    }
    avg = (float)sum / n;
    printf("average = %.2f\n", avg);

    printf("we found average= %.2f\n", avg);
    printf("we found sum = %d\n", sum);

    return 0;
}