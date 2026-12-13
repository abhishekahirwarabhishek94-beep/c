#include <stdio.h>
int main()
{
    int i, j, n,  sum = 0;
    float average;
    printf("enter no. or inteegers ");
    scanf("%d", &n);
    int A[n];
    printf("enter %d inteegers", n);
    for (i = 0; i < n; i++)
    {
        scanf("%d", &A[i]);
    }

    
    for (j = 0; j < n; j++)
    {
        sum += A[j];
    }
    average = (float)sum / n;
    //   average = sum / n;
    // printf("average = %d\n", average);


    printf("average = %.2f\n", average);
    printf("sum = %d\n", sum);
    return 0;
}