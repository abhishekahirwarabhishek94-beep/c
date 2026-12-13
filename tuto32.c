/*#include<stdio.h>
int main()
{
   int n;
   printf("enter the value of n :");
   scanf("%d", &n);
   for (int i = 1; i <= n; i++)
   {
       for (int j = 1; j <= i; j++)
       {
           printf("*");
       }

       printf("\n");}
       return 0;
   }*/
/*
#include <stdio.h>
void starpattern(int rows)
{
for (int i = 0; i < rows; i++)
{
for (int j = 0; j <= i; j++)
    printf("*");

printf("\n");
}
}
int main()
{
int rows;
printf("hows many rows tat you want to print:");
scanf("%d", &rows);
starpattern(rows);
return 0;
}*/
/*
#include <stdio.h>
void reversestarpattern(int rows)
{
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < rows - i; j++)
            printf("*");

        printf("\n");
    }
}
int main()
{
    int rows;
    printf("hows many rows tat you want to print:");
    scanf("%d", &rows);
    starpattern(rows);
    return 0;
}
*/
#include <stdio.h>

void starpattern(int rows)
{
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j <= i; j++)
            printf("*");

        printf("\n");
    }
}

void reversestarpattern(int rows)
{
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < rows - i; j++)
            printf("*");

        printf("\n");
    }
}
int main()
{
    int rows, type;
    printf("1. for star patter\n");
    printf("2. for  reverse star patter\n");
    printf("enter your type\n");
    scanf("%d", &type);
    switch (type)
    {
    case 1:
        printf("hows many rows tat you want to print:\n");
        scanf("%d", &rows);
        starpattern(rows);
        break;
    case 2:
        printf("hows many rows tat you want to print:\n");
        scanf("%d", &rows);
        reversestarpattern(rows);
        break;
    default:
        printf("you have enterd an invalid choice");
        break;
    }

    return 0;
}