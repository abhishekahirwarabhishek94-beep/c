#include <stdio.h>
void printstr(char str[])
{
    int i= 0;
    while (str[i] != '\0')
    {
        printf("%c", str[i]);
        i++;
    }

    printf("\n");
}
int main()
{
    char str[34];
 //   char str[] ={'a', 'b', 'h', 'i', '\0'};
    //char str[] = "abhi";
    printf("ENTER A sTRING");
    fgets(str, sizeof(str), stdin);
    printf("using function printstr\n");
    printstr(str);
    printf("usinf print %s\n", str);
    printf(" using puts : \n");
    puts(str);
    printf("using printf %%s:\n%s", str);
    return 0;
}  