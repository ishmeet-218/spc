//A library stores each book as a record with an ID, a title and a price. Define a structure Book with members id (int), title (char array) and price (float). Read one book's details into a struct Book variable and print each member on its own line.
#include <stdio.h>
struct Book{
    int id;
    char title[30];
    float price;
};
int main()
{
    struct Book b1;
    scanf("%d %s %f",&b1.id,&b1.title,&b1.price);
    printf("Book ID: %d\n",b1.id);
    printf("Title: %s\n",b1.title);
    printf("Price: %.2f\n",b1.price);
    return 0;
}