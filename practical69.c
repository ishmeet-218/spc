//Using typedef, create a structure type Point with float members x and y. Write a function Point midpoint(Point a, Point b) that returns the midpoint of two points. Read two points, call the function, and print the midpoint.
include <stdio.h>
typedef struct{
    float x;
    float y;
}Point;
Point midpoint(Point p,Point q)
{
 Point m;
    m.x=(p.x+q.x)/2;
    m.y=(p.y+q.y)/2;
    return m;
}
int main()
{
    Point p,q,m;
    scanf("%f %f %f %f",&p.x,&p.y,&q.x,&q.y);
    m=midpoint(p,q);
    printf("Midpoint = (%.1f, %.1f)",m.x,m.y);
    return 0;
}