#include <stdio.h>
#include <string.h>
void parser(char *string);
int main()
{
    char string[] = " this is a heading ";
    parser(string);
    return 0;
}
void parser(char *string)
{
 printf("string: %s\n", string);


}
