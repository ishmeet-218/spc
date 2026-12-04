/*1
  13
  135
  1357
  */
#include <stdio.h>
int main()
{
    int N;
    scanf("%d",&N);
    for (int i=1;i<=N;i++)
    { 
        for (int j=1;j<=2*i-1;j+=2)
        {
          printf("%d",j);
        }
        printf("\n");
    }
    return 0;
}
