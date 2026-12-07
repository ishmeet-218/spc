//store employee details.
#include <stdio.h>

struct Employee
{
    int id;
    char name[20];
    float salary;
};

int main()
{
    struct Employee e;

    printf("Enter ID Name Salary:\n");
    scanf("%d%s%f",&e.id,e.name,&e.salary);

    printf("\nEmployee Details\n");
    printf("ID = %d\n",e.id);
    printf("Name = %s\n",e.name);
    printf("Salary = %.2f",e.salary);

    return 0;
}