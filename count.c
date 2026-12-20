#include<stdio.h>
#include<conio.h>
int main()
{
    int num[5],even,odd,i;
    for(i=0;i<5;i++)
{
    printf("Enter the 5 number %d is  ",i+1);
    scanf("%d",&num[i]);
    
    
}
for(i=0;i<5;i++)
{
    if(num[i%2==0])
    {
        even++;
    }
    else{
        odd++;
    }
}
return 0;
}