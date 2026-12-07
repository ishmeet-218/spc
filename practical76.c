//search an element in an array.
#include <stdio.h>

int main()
{
    int a[10], i, key, found=0;

    printf("Enter 10 elements:\n");

    for(i=0;i<10;i++)
        scanf("%d",&a[i]);

    printf("Enter element to search: ");
    scanf("%d",&key);

    for(i=0;i<10;i++)
    {
        if(a[i]==key)
        {
            found=1;
            break;
        }
    }

    if(found)
        printf("Element Found");
    else
        printf("Element Not Found");

    return 0;
}