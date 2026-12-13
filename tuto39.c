#include <stdio.h>
#include <string.h>
union student
{
    int id;
    float marks;
    char fav_char;
};
/* yha par  sirf float or char ki value hi sahi bata raha he or baki sab value ko garbage 
value de raha he kyki vha par sirf float jo sabse jyada byte carry karta ho isiye bo or sab ki garbage value de raaha he or sirf bo float self
or char ko hi print kar raha he that's all */
// yha par float , cahr or int apni ek single  shared memory bana rahe he jisme only cahr or flaot hi carry kar raha he compiler .
// single shared memory ka size largest data type ke size ke equal hoga .
int main()
{
    union student abhi, ramu, om;
    abhi.id = 1;
    ramu.id = 2;
    om.id = 3;

    abhi.marks = 99.99;
    ramu.marks = 98.87;
    om.marks = 90.78;

    abhi.fav_char = 'A';
    ramu.fav_char = 'R';
    om.fav_char = 'O';


    printf("Abhi's id is %d\n", abhi.id);
    printf("Abhi got  %.2f\n", abhi.marks);
    printf("Abhi's fav charactor is %c\n", abhi.fav_char);

    printf("Ramu's id is %d\n", ramu.id);
    printf("Ramu got  %.2f\n", ramu.marks);
    printf("Ramu's fav charactor is %c\n", ramu.fav_char);

    printf("Om's id is %d\n", om.id);
    printf("Om got  %.2f\n", om.marks);
    printf("Om's fav charactor is %c\n", om.fav_char);


    return 0;
}