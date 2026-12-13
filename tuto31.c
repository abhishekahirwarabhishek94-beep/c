#include <stdio.h>
int main()
{
    int choice;
    float r, l, b, h, s, area;

   // printf("enter two numbers :");
    //scanf("%d%d", &a, &b);
    printf("1. area of circle \n");
    printf("2. area of rectangle \n");
    printf("3. area of triangle \n");
    printf("4. area of square \n");
    printf("enter your choice \n");
    scanf("%d", &choice);
    switch (choice)
    {
    case 1:
        printf("enter radius");
        scanf("%f", &r);
        area = 3.14 * r * r;
        printf("area of circle = %f\n", area);
        break;
    case 2:
        printf("enter length and breadth");
        scanf("%f%f", &l, &b);
        area = l * b;
        printf("area of rectangle = %f\n", area);
        break;
    case 3:
        printf("enter base and heigth");
        scanf("%f%f", &b, &h);
        area = 0.5 * b * h;
        printf("area of triangle = %f\n", area);
        break;
    case 4:
        printf("enter side");
        scanf("%f", &s);
        area = s * s;
        printf("area of square = %f\n", area);
        break;
         default : printf("invalid opertor");
    }
    return 0;
}
