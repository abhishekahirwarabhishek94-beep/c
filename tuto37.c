/*#include <stdio.h>
struct student
{
    int id;
    float marks;
    char fav_char;
};

int main()
{
    struct student s1;
    s1.id = 1;
    s1.marks = 65.67;//line 11 12 13 14 ki place par app struct student s1= {1, 65.67, 'a'};
    s1.fav_char = 'a';
    return 0;
}*/

#include <stdio.h>
int main() 
// ye typedef ek datatype ko change kar sakta he aapko jis mw change karna ho bo kar sakta he jese abhi yha par int ko mene integer me change kiya he
{
    typedef int integer;
    typedef char a8; // jisme cahnge karna he bo word char. hi hoga chahiye pahla bad me aap number use kar sakte ho
    // typedef double 8  ye valid nai hoga
    typedef float f;
    f t = 88.49;
    a8 p = 'a';
    integer b = 4;
    printf("%d\n", b);
    printf("%c\n", p);
    printf("%.2f\n", t);
    return 0;
}
/*
#include<stdio.h>
int main(){
typedef int* intpointer;
intpointer a, b;
int c = 89;
a = &c;
b = &c;
    return 0;}*/