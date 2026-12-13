#include <stdio.h>
#include <string.h>

int main()
{
    char s1[] = "happydkjhihfgdjhsdhodgfjfhshdfjoidhjfiohdk";
    char s2[] = "abhidfkhjhsdgjasldkhjdkdhfhjshbdnmnskhjlkjdhfjohsdlsjhkjhkjbchhvbhghsdhbkgdhdjjhd";
    char s3[54];
    printf("the strcmp for s1, s2 returned %d\n", strcmp(s1, s2));
    printf("the length of s1 is %d\n", strlen(s1));
    printf("the length of s2 is %d\n", strlen(s2));
    printf("the reversed string s1 is %d");
    strcpy(s3, strcat(s1, s2));

    return 0;
}