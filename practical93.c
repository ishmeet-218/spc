//find highest marks using structures.
#include<stdio.h>

struct Student
{
    int roll;
    float marks;
};

int main()
{
    struct Student s[3];
    int i,max=0;

    for(i=0;i<3;i++)
        scanf("%d%f",&s[i].roll,&s[i].marks);

    for(i=1;i<3;i++)
    {
        if(s[i].marks>s[max].marks)
            max=i;
    }

    printf("Topper Roll No = %d",s[max].roll);

    return 0;
}