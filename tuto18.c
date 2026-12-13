/*#include <stdio.h>
int main()
{
    int i, j, n, m;
    printf("enter r and c :");
    scanf("%d%d", &n, &m);
    int A[n][m];
    printf(" enter vvalues :\n");
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < m; j++)
        {
            scanf("%d", &A[i][j]);
        }
    }
    for (i = 0; i < n; i++)
    {
        printf("%d\n ", A[i][i]);
    }
     for (j = 0; j < m; j++)
     {
         printf("%d\n ", A[j][j]);
     }
    return 0;
}*/
#include <stdio.h>
int main()
{
    int i, j, n, m;
    printf("enter r and c :");
    scanf("%d%d", &n, &m);
    int A[n][m];
    printf(" enter vvalues :\n");
    for (i = 0; i < n; i++)
        for (j = 0; j < m; j++)
        
            scanf("%d ", &A[i][j]);
        
    printf("matrix is = %d\", A[i][j]);
   /*for (i = 0; i < n; i++)
    {
        printf("%d\n ", A[i][i]);
    }
     for (j = 0; j < m; j++)
     {
         printf("%d\n ", A[j][j]);
     }*/
    return 0;
}