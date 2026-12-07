//find the largest among three numbers using nested if.
#include <stdio.h>

int main()
{
    int a, b, c;

    printf("Enter three numbers: ");
    scanf("%d%d%d", &a, &b, &c);

    if(a > b)
    {
        if(a > c)
            printf("Largest Number = %d", a);
        else
            printf("Largest Number = %d", c);
    }
    else
    {
        if(b > c)
            printf("Largest Number = %d", b);
        else
            printf("Largest Number = %d", c);
    }

    return 0;
}