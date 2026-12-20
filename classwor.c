#include<stdio.h>
int main()
{
    int i,j,k,l,m,n;
    for(i=1;i<=5;i++)
    {
      for(j=1;j<=5-i;j++)
      {
        printf(" ");
      }  
      for(k=1;k<=2*i-1;k++)
      {
        printf("*");
      }
      printf("\n");
    
    }
    for(l=1;l<=5;l++)
    {
      for(m=1;m<=l;m++)
      {
        printf(" ");
      }  
      for(n=1;n<=(9-2*l);n++)
      {
        printf("*");
      }
      printf("\n");
    
    }
    return 0;
}