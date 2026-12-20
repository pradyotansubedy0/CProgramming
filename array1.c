#include<stdio.h>
#include<conio.h>
int main()
{
    // Array syntax
    //data_type array_name[array_size]
    //for eg, int marks[5]; 
    // We initilize variable as int num=5;
    // simalarly we can initilize array as int number[5]={1,2,3,4,5};
    // char name[]={A,B,C.....};
    // int num[5]={0}; one dimensional array
    // int a[2][3] two dimensional array
    // examples: 
    //1. Access Array element
    //int marks[]={54,60,56,57,90};
   // printf("%d",marks[2]); //printing 56 marks
    //int size=sizeof(marks)/sizeof(marks[0]);
    // printf("%d",size);
    //2. Input into array
    //int marks[5];
    //for(int i=0;i<5;i++)
    
        //{printf("Enter marks in %d subjects",i+1);
        //scanf("%d",marks[i]);}
    
    //printing array
   // for(int i=0;i<5;i++)
    
//{printf("marks of subject %d is %d",i+1,marks[i]);}


// qun1 sum and average of marks
int marks[5],i,sum=0;
float avg;
for(i=0;i<4;i++)
{
    printf("Enter the marks of subject %d is ",i+1);
    scanf("%d",&marks[i]);
    sum=sum+marks[i];
    avg=(float)sum/5;


}
printf("sum of the subject is %d /n average is %d",sum,avg);
 return 0;



}