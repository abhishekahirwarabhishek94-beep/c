#include <stdio.h>
#include <string.h>
struct student 
{
    int id;
    float marks;
    char fav_char;
    char name[43];
};

int main()
{
    struct student abhi, ramu, om;
    abhi.id = 1;
    ramu.id = 2;
    om.id = 3;

    abhi.marks = 99.99;
    ramu.marks = 98.87;
    om.marks = 90.78;

    abhi.fav_char = 'A';
    ramu.fav_char = 'R';
    om.fav_char = 'O';

    strcpy(abhi.name, " = abhi is  very smart boy.");
    strcpy(ramu.name, " = ramu is handsome boy.");
    strcpy(om.name, " = om is smart boy.");
    printf("Abhi's id is %d\n", abhi.id);
    printf("Abhi got  %.2f\n", abhi.marks);
    printf("Abhi's fav charactor is %c\n", abhi.fav_char);
    printf("Ramu's id is %d\n", ramu.id);
    printf("Ramu got  %.2f\n", ramu.marks);
    printf("Ramu's fav charactor is %c\n", ramu.fav_char);
    printf("Om's id is %d\n", om.id);
    printf("Om got  %.2f\n", om.marks);
    printf("Om's fav charactor is %c\n", om.fav_char);
    printf("Abhi's name is %s \n", abhi.name);
    printf("Ramu's name is %s \n", ramu.name);
    printf("Om's name is %s \n", om.name);

    return 0;
}