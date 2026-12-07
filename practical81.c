//using structure and function.
#include <stdio.h>

struct Student
{
    int roll;
};

void display(struct Student s)
{
    printf("Roll Number = %d",s.roll);
}

int main()
{
    struct Student s;

    printf("Enter Roll Number: ");
    scanf("%d",&s.roll);

    display(s);

    return 0;
}