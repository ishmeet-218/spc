//demonstrate nested structure.#include <stdio.h>

struct Date
{
    int day,month,year;
};

struct Student
{
    int roll;
    struct Date d;
};

int main()
{
    struct Student s;

    printf("Enter Roll Number: ");
    scanf("%d",&s.roll);

    printf("Enter Date(dd mm yyyy): ");
    scanf("%d%d%d",&s.d.day,&s.d.month,&s.d.year);

    printf("\nRoll = %d",s.roll);
    printf("\nDate = %d/%d/%d",
    s.d.day,s.d.month,s.d.year);

    return 0;
}