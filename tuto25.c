#include <stdio.h>

int main()
{
    int i, j, n, m;

    printf("enter r and c : ");
    scanf("%d%d", &n, &m);

    int A[n][m];
    int B[n][m];
    int C[n][m]; // Sum store karne ke liye teesri matrix

    // 1. Matrix A ka input
    printf("\nEnter elements of Matrix A:\n");
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < m; j++)
        {
            scanf("%d", &A[i][j]);
        }
    }

    // 2. Matrix B ka input
    printf("\nEnter elements of Matrix B:\n");
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < m; j++)
        {
            scanf("%d", &B[i][j]);
        }
    }

    // 3. Addition logic (A + B)
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < m; j++)
        {
            C[i][j] = A[i][j] + B[i][j];
        }
    }

    // 4. Matrix A print
    printf("\n--- Matrix A ---\n");
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < m; j++)
        {
            printf("%d\t", A[i][j]);
        }
        printf("\n");
    }

    // 5. Matrix B print
    printf("\n--- Matrix B ---\n");
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < m; j++)
        {
            printf("%d\t", B[i][j]);
        }
        printf("\n");
    }

    // 6. Sum Matrix (A + B) print
    printf("\n--- Sum Matrix (A + B) ---\n");
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < m; j++)
        {
            printf("%d\t", C[i][j]);
        }
        printf("\n");
    }

    return 0;
}