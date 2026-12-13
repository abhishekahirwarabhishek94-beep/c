/*#include <stdio.h>
void khuch_bhi_likh_do(int *a, int *b)
{
    int temp;
    temp = *a;
    *a = *b;
    *b = temp;
}
int main()
{
    int x = 88, y = 8562;
    printf("x = %d, y= %d\n", x, y);
    khuch_bhi_likh_do(&x, &y);
    printf("a=%d, b= %d", x, y);

}*/
/*#include <stdio.h>
void khuch_bhi_likh_do(int *address)
{
    *address = 2652;
}
int main()
{
    int x = 88, y = 8562;
    printf("x = %d\n", x);
    khuch_bhi_likh_do(&x);
    printf("address of x=%d\n", x);
}*/
#include <stdio.h>
int fun(int arr[])
{ int n, sum = 0, s;
    for (int i = 1; i <= n; i++)
    {
        sum = sum + arr[i];
    }
    return sum/s;
}

int main()
{
    int arr[]={1,2,3};
    int avg = fun(arr);
    return 0;
}