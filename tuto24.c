#include <stdio.h>

int main()
{
    int i, j, n, m;

    printf("enter r and c : ");
    scanf("%d%d", &n, &m);

    int A[n][m];
    int B[n][m];

    // 1. Pehle Matrix A ka input lo
    printf("Enter elements of Matrix A:\n");
    for (i = 0; i < n; i++)
    {
        
        for (j = 0; j < m; j++)
        {
            scanf("%d", &A[i][j]);
        }
    }

    // 2. Fir Matrix B ka input lo
    printf("Enter elements of Matrix B:\n");
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < m; j++)
        {
            scanf("%d", &B[i][j]);
        }
    }

    // 3. Matrix A print karo
    printf("\n--- Matrix A ---\n");
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < m; j++)
        {
            printf("%d\t", A[i][j]);
        }
        printf("\n");
    }

    // 4. Matrix B print karo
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