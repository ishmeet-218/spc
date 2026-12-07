//add two numbers using functions with array
#include<stdio.h>

int sum(int a[],int n)
{
    int i,s=0;

    for(i=0;i<n;i++)
        s+=a[i];

    return s;
}

int main()
{
    int a[5],i;

    for(i=0;i<5;i++)
        scanf("%d",&a[i]);

    printf("Sum=%d",sum(a,5));

    return 0;
}