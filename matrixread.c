
#include <stdio.h>

int main()
{
	int m,n;
	printf("Enter how many rows do you want:\n");
	scanf("%d",&m);

    printf("Enter how many columns do you want:\n");
    scanf("%d",&n);

    int arr[m][n];
    printf("Enter the elements of the array:\n");
    
    for(int i=0; i<m; i++)
    { 
        for(int j= 0; j< n; j++)
        {
            scanf("%d", &arr[i][j]);
        }
    }
    
    printf("The elements of the array are: \n");
    
    for(int i=0; i<m; i++)
    { 
        for(int j= 0; j< n; j++)
        {
            printf("%d\t", arr[i][j]);
        }
        printf("\n");
    }
    


	return 0;
}