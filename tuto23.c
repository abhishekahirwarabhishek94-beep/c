#include <stdio.h>
int main()
{
    int i, j, n, m;
    printf("enter r and c :");
    scanf("%d%d", &n, &m);
    int A[n][m];
    int B[n][m];
    printf("enter variables :");
    for (i = 0; i < n; i++)
        for (j = 0; j < m; j++)
            scanf("%d%d", &A[i][j], &B[i][j]);
    printf("\n--- Matrix A ---\n");
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < m; j++)
        {
            printf("%d\t", A[i][j]);
        }

        printf("\n");
    }

    printf("\n--- Matrix B ---\n");
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < m; j++)
        {
            printf("%d\t", B[i][j]);
        }

        printf("\n");
    }

    return 0;
}