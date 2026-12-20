#include<stdio.h>
#include<math.h>
int main()
{
    float PI=3.141593;
    int i,j,power,fact;
    float x,radian,term,nume;
    int sign=-1,sum=0;
    printf("Enter the value of x in degree: ");
    scanf("%f",&x);
    radian=x*PI/180;
    for(i=1;i<=5;i++)
    {
        power=2*i-1;
        nume=pow(radian,power);
        for(j=1;j<=power;j++)
        {
        fact=fact*j;
        }
        sign=-1*sign;
        term=sign*(nume/fact);
        printf("%.4f\t",term);
        sum=sum+term;


    }
    return 0;
    
}