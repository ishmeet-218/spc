//concate two strings
#include<stdio.h>
#include<string.h>

int main()
{
    char s1[50],s2[50];

    gets(s1);
    gets(s2);

    strcat(s1,s2);

    printf("%s",s1);

    return 0;
}