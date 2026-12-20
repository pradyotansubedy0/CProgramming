//wap to sum 2 matrix of different rows and columns 2083-09-05 feature -1

#include <stdio.h>
int main(){
	int r1,c1,r2,c2;
	printf("Enter row and column of matrix A:");
	scanf("%d%d",&r1,&c1);
	printf("Enter row and column of matrix B:");
	scanf("%d%d",&r2,&c2);
	int A[r1][c1],B[r2][c2];
	printf("Enter matrix A: \n");
	for (int i = 0; i < r1; ++i)
	{
		for (int j = 0; j < c1; ++j)
		{
			scanf("%d",&A[i][j]);
		}
	}
	printf("Enter matrix B: \n");
	for (int i = 0; i < r2; ++i)
	{
		for (int j = 0; j < c2; ++j)
		{
			scanf("%d",&B[i][j]);
		}
	}
	if (r1!=r2 && c1!=c2)
	{
		printf("Invalid Input");
		return 0;
	}
	int maxR=r1>r2?r1:r2;
	int maxC=c1>c2?c1:c2;
	int sum[maxR][maxC];
	for(int i=0;i<maxR;i++){
		for(int j=0;j<maxC;j++){
			int valA=(i<r1&&j<c1)?A[i][j]:0;
			int valB=(i<r2&&j<c2)?B[i][j]:0;
			sum[i][j]=valA+valB;
		}
	}
	printf("Result matrix Sum is: \n");
	for (int i = 0; i < maxR; ++i)
	{
		for (int j = 0; j < maxC; ++j)
		{
			printf("%d ",sum[i][j]);
		}
		printf("\n");
	}

	return 0;
}