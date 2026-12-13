#include <stdio.h>
int main()
{
    int i, j, n, max, min;
    printf("enter no. of marks ");
    scanf("%d", &n);
    int A[n];
    printf("enter %d marks", n);
    for (i = 0; i < n; i++)
    {
        scanf("%d", &A[i]);
    }
    max = A[0];
    min = A[0];
    for (j = 0; j < n; j++)
    {
        if (max < A[j])
            max = A[j];
        if (min > A[j])
            min = A[j];
    }
    printf("max = %d\n", max);
    printf("min = %d\n", min);
    return 0;
}