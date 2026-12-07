/*An electricity board charges customers according to the following slabs:

First 100 units: Rs 5 per unit

Next 100 units (101 to 200): Rs 7 per unit

Next 100 units (201 to 300): Rs 10 per unit

Above 300 units: Rs 12 per unit

A fixed meter charge of Rs 50 is added to every bill. Read the units consumed and use an else-if ladder to calculate the total bill.
*/
#include <stdio.h>
int main()
{
   int u;
    scanf("%d",&u);
   double chrg=0.0;
    if(u<=100)
    {
        chrg=u*5;
    }
    else if(u<=200)
    {
        chrg=(100*5)+(u-100)*7;
    }
    else if(u<=300)
    {
        chrg=(100*5)+(100*7)+(u-200)*10;
    }
    else
    {
        chrg=(100*5)+(100*7)+(100*10)+(u-300)*12;
    }
    double ttl=chrg+50;
    printf("Energy Charge = Rs %.0f\n",chrg);
    printf("Total Bill = Rs %.0f\n",ttl);
    
    return 0;
}