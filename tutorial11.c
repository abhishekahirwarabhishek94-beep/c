#include<stdio.h>
int main()
{ int arr[] = {1, 2, 3, 45, 64, 53, 6, 46, 78 };
printf("value at position 3 of the array is : %d\n", arr[3]);
printf("value at position 2 of the array is : %d\n", arr[2]);
printf("value at position 1 of the array is : %d\n", arr[1]);
printf("value at position 5 of the array is : %d\n", arr[5]);
printf("the value at address of first element of the array is : %d\n", *(&arr[0]));
printf("the value at address of second element of the array is : %d\n", *(&arr[1]));
printf("the value at address of third element of the array is : %d\n", *(&arr[2]));
printf("the value at address of fourth element of the array is : %d\n", *(&arr[3]));
printf("the value at address of fifth element of the array is : %d\n", *(&arr[4]));
printf("the value at address of sixth element of the array is : %d\n", *(&arr[5]));
printf("the value at address of seventh element of the array is : %d\n", *(&arr[6]));
printf("the value at address of eighth element of the array is : %d\n", *(&arr[7]));
printf("the value at address of ninth element of the array is : %d\n", *(&arr[8]));
printf("the value at address of first element of the array is : %p\n", arr);
printf("the value at address of first element of the array is : %p\n", arr+1);
printf("the value at address of first element of the array is : %p\n", arr+2);
printf("the value at address of first element of the array is : %p\n", arr+3);
printf("the value at address of first element of the array is : %p\n", arr+4);
printf("the value at address of first element of the array is : %p\n", &arr[0]);
printf("the value at address of second element of the array is : %p\n", &arr[1]);
printf("the value at address of third element of the array is : %p\n", &arr[2]);
printf("the value at address of fourth element of the array is : %p\n", &arr[3]);
printf("the value at address of fifth element of the array is : %p\n", &arr[4]);
printf("the value at address of sixth element of the array is : %p\n", &arr[5]);
printf("the value at address of seventh element of the array is : %p\n", &arr[6]);
printf("the value at address of eighth element of the array is : %p\n", &arr[7]);
printf("the value at address of ninth element of the array is : %p\n", &arr[8]);

//printf("the value at address of first element of the arrray is : %d\n", arr);






return 0; 

}
