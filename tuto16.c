#include <stdio.h>
int main()
{
    int i, j, m, n, max, min;
    printf("enter number of marks :");
    scanf("%d", &n);
    int marks[n];
    printf("enter %d marks :\n", n);
    for (i = 0; i < n; i++)
    {
        scanf("%d", &marks[i]);
     }

        max = marks[0];
        min = marks[0];
        for(j=1; j<n; j++)
        {
            if (marks[j] > max)
                max = marks[j];
            if (marks[j] < min)
                min = marks[j];
        }
        printf("we found max= %d\n", max);
        printf("we found min = %d\n", min);
    
    return 0;
}