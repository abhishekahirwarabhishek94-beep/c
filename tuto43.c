#include <Stdio.h>
void hello(int *a, int *b)
{
    int temp;
    temp = *a;
    *a = *b;
    *b = temp;
}
int main()
{
    int x, y;
    printf("enter the value of x and y :\n");
    scanf("%d%d", &x, &y);

    printf(" befor swaping x = %d and y = %d \n", x, y);
    hello(&x, &y);
    printf(" after swaping x = %d and y = %d", x, y);
}