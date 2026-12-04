// palindrome of a number
#include<stdio.h>
void main()
{
    int n,nm,rev=0;
    printf("Enter the number:");
    scanf("%d",&n);
    nm=n;
    while(nm>0)
    {
        int d=nm%10;
        rev=(rev*10)+d;
        nm=nm/10;

    }
    if(n==rev){
    printf("Palindrome");
    }
    else
    {
    printf("Not Palindrome");
    }
}