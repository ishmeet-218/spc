//demonstrate global variables 
#include<stdio.h>

int num=100;

void display()
{
    printf("Global Variable=%d",num);
}

int main()
{
    display();

    return 0;
}