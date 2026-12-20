// find the maximum and minimum of array 

#include<stdio.h>
#include<conio.h>
int main()
{
int num[5],i,j,max,min;


for(i=0;i<5;i++)
{
    printf("Enter the 5 number %d is  ",i+1);
    scanf("%d",&num[i]);
    
    
}
for(i=0;i<5;i++)

{
    if(max>num[i-1])
    {
        max=num[i+1];
    }

     else if(min<num[i-1])
    {
        min=num[i+1];
    }
}
printf(" max is %d /t min is %d",max,min);
 return 0;

}
