/*#include <stdio.h>
int main()
{
    int n;
    printf("enter the value of n :");
    scanf("%d", &n);
    for (int i = n; i >= 1; i=i-7)//aapko jitne ka bhi differnce chahiye utne ko - kar de ans aa jayeag jese mujhe 7 ka differnce chahiye
    // to me likhunga i=i-7;  okk
    {
        printf("%d ", i);

        printf("\n");
    }
    return 0;
}*/
#include <stdio.h>
int main()
{
    int a, b;
    printf("enter a and b");
    scanf("%d%d", &a, &b);
    a = a + b;
    b = a - b;
    a = a - b;
    printf("a=%d, b=%d", a, b);
    return 0;
}
// IMP POINTS
  /*printf("%d", x++) = isme x++ ko post increment bolte he isme value pahle use or bhi increase hoti he jabki
  printf("%d", ++x)= isme ++x ko pre increment bolte e=he isme vlaue pahle increase hoti he or phir use hoti he
  printf("%d", X++ + ++X) = thats called UNNDEFINED BEHAVIOR c language isko  accept nai karegi 
  int y = x++ + ++x that's also be called undefined behavior */