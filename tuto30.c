#include <stdio.h>
int main() /*
 {
     int a, b, choice;
     printf("enter two numbers :");
     scanf("%d%d", &a, &b);
     printf("1. addition \n");
     printf("2. subtraction \n");
     printf("3. multiplication \n");
     printf("4. division \n");
     printf("enter your choice \n");
     scanf("%d", &choice);
     switch (choice)
     {
     case 1:
         printf("result = %d", a + b);
         break;
     case 2:
         printf("result = %d", a - b);
         break;
     case 3:
         printf("result = %d", a * b);
         break;
     case 4:
         printf("result = %d", a / b);
         break;
     default:
         printf("invalid opertor");
     }
     return 0;
 }*/
/*
{
    float a, b, r;
    char op;
    printf("enter two numbers :");
    scanf("%f%f", &a, &b);
    printf("enter your opertor\n ");
    scanf(" %c", &op);
    switch (op)
    {
    case '+':
        r = a + b;
        printf("result = %f", r);
        break;
    case '-':
        r = a - b;
        printf("result = %f", r);
        break;
    case '*':
        r = a * b;
        printf("result = %f", r);
        break;
    case '/':
        r = a / b;
        printf("result = %f", r);
        break;
    default:
        printf("invalid opertor");
    }
    return 0;
}*/
{
    float marks;
    printf("enter your marks :\n");
    scanf("%f", &marks);
    if (marks >= 96)
        printf("Grade A++");
    else if (marks >= 95)
        printf("Grade A+");
    else if (marks >= 90)
    {
        printf("Grade A");
    }
    else if (marks >= 80)
    {
        printf("Grade B");
    }
    else if (marks >= 70)
    {
        printf("Grade C");
    }
    else if (marks >= 60)
    {
        printf("Grade D");
    }
    else if (marks >= 33)
    {
        printf("only pass");
    }
    else
        printf("fail");
    return 0;
}