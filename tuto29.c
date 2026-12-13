#include <stdio.h>
int main()
    /*{
        int a, b, r;
        char op;
        printf("enter the opertor :\n");
        scanf("%c", &op);
        printf("enter first numebr :\n");
        scanf("%d", &a);
        printf("enter second numebr :\n");
        scanf("%d", &b);

    switch(op)

    {
        case '+':
        r = a + b;
        printf("result is %d", r);
        break;
    case '-':
        r = a - b;
        printf("result is %d", r);
        break;
    case '*':
        r = a * b;
        printf("result is %d", r);
        break;
    case '/':
        r = a / b;
        printf("result is %d", r);
        break;
    case '%':
        r = a % b;
        printf("result is %d", r);
        break;
    default:
        printf("invalid opertor");
    }
    return 0;
    }*/

    /*
        int a, b, r;
        // char op;
        //  printf("enter the opertor :\n");
        // scanf("%c", &op);
        printf("enter first numebr :\n");
        scanf("%d", &a);
        // printf("enter second numebr :\n");
        // scanf("%d", &b);
        if (a % 2 == 0)
            printf("even");
        else
            printf("odd");
        return 0;
    }*/
    /*{
        int n;
        printf("enter age");
        scanf("%d", &n);
        if (n >= 18)
            printf("eligible to vote");
        else if (n >= 10)
            printf(" eligible to vote only for child");
            else if(n<=-99)
            printf(" eligible to vote only for cm");
            else if(n<-34)
            printf(" eligible to vote only for pm");
            else if(n<=0)
            printf(" eligible to vote only for baby");
        else
            printf(" not eligible");
        return 0;
    }*/
    /*
    {
        int a, b;

        printf("enter first numebr :\n");
        scanf("%d", &a);
        printf("enter second numebr :\n");
        scanf("%d", &b);
        if (a >= b)
            printf("a is greater");
        else if (b % 2 == 0)
            printf("b is even or b is greater");
        else
            printf("b is odd or b is greter");
        return 0;
    }*/
    /*
    {

        int a, b, c;

        printf("enter first numebr :\n");
        scanf("%d", &a);
        printf("enter second numebr :\n");
        scanf("%d", &b);
        printf("enter three numebr :\n");
        scanf("%d", &c);
        if (a>b && a>c  && a%2!=0)
            printf("a is greater or odd");
        else if (b>a && b>c && b%2==0)
            printf("b is greater or even");
            else
            printf("c is greater");

        return 0;
    }
    */
    /*
    {
        int n;
        printf("enter a  number: ");
        scanf("%d", &n);
        if (n > 0)
            printf("positive");
        else if (n < 0)
            printf("negative");
        else
            printf("the number is zero");

        return 0;
    }*/
    /*
    {
    int marks = (1-100);
        printf("enter your marks: ");
        scanf("%d", &marks);
        if (marks>40)
            printf("pass");
       // else if (n < 0)
         //   printf("negative");
        else
            printf("fail");

        return 0;
    }*/{
int year;
    printf("enter a  year: ");
    scanf("%d", &year);
    if (year%4==0  || year%100!=0  && year%400==0)
        printf("leap year");
    else
        printf("not leap year");

    return 0;}