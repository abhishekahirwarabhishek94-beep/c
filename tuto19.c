#include <stdio.h>
//#include <conio.h>
int main()
{
    int arr[10], num, i, n, found = 0, pos = -1;
  //  clrscr();
    printf("\n enter the number of elements in the array : ");
    scanf("%d", &n);
    printf("\n enter the elements :");
    for (i = 0; i < n; i++)
        scanf("%d", &arr[i]);
    printf("\n enter that use to be searched :");
    
    scanf("%d", &num);
    for (i = 0; i < n; i++)
    {
        if (arr[i] == num)
        {
            found = 1;
            pos = i;
            printf("\n %d is found in the arrey at position = %d", num, i);
            break;
        }
    }
    if (found == 0)
        printf("\n %d does not exist in the array", num);
   //5 getch();11
    return 0;
}
