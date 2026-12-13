#include <stdio.h>
int main()
{ float a, b;
char op; 
printf("enter opertent :");
scanf("%c", &op);
printf("enter a and b :");
scanf("%f%f", &a, &b);

switch(op)
{  case '+':
printf("result = %f", a + b);
break; 
case '-':
printf("result = %f", a - b);
break; 
case '*':
printf("result = %f", a * b);
break; 
case '/':
printf("result = %f", a / b);
break; 

  
  default : 
  printf("invaild result ");
  } 
  printf("hello");
 return 0; 
}