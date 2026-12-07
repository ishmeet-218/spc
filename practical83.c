//using typedef with structure.
#include <stdio.h>

typedef struct
{
    int id;
    char name[20];
}Employee;

int main()
{
    Employee e;

    printf("Enter Employee ID: ");
    scanf("%d",&e.id);

    printf("Enter Name: ");
    scanf("%s",e.name);

    printf("ID = %d\n",e.id);
    printf("Name = %s",e.name);

    return 0;
}