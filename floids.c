#include<stdio.h>
int main()
{
    int i,k;
    char j[]={'P','R','O','G','R','A','M'};
    for(i=1;i<=7;i++)
    {  
      for(k=1;k<=i;k++)
      {
        printf("%c ",j[k-1]);
      }
      printf("\n");
    
    }
    return 0;
}