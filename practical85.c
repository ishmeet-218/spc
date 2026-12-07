//calculate percentage using structure.
#include <stdio.h>

struct Student
{
    int roll;
    char name[20];
    float marks1,marks2,marks3;
};

int main()
{
    struct Student s;
    float total,per;

    printf("Enter Roll Number: ");
    scanf("%d",&s.roll);

    printf("Enter Name: ");
    scanf("%s",s.name);

    printf("Enter 3 Subject Marks: ");
    scanf("%f%f%f",&s.marks1,&s.marks2,&s.marks3);

    total=s.marks1+s.marks2+s.marks3;
    per=total/3;

    printf("\nPercentage = %.2f",per);

    return 0;
}