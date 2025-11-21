#include<stdio.h>
void dismatrix(int r,int c,int matrix[r][c]);
void findtrans(int r,int c,int matrix[r][c]);
int main()
{
	int r,c,i,j;
	scanf("%d%d",&r,&c);
	int a[r][c];
	printf("enter the %d elements\n",(r*c));
	for(i=0;i<r;i++)
	{
		for(j=0;j<c;j++)
		{
			scanf("%d",&a[i][j]);
		}
	}
	printf("given matrix a is:\n");
	dismatrix(r,c,a);
	findtrans(r,c,a);
	return 0;
}
void dismatrix(int r,int c,int matrix[r][c])
{
	int i,j;
	for(i=0;i<r;i++)
	{
		for(j=0;j<c;j++)
		{
			printf("%d ",matrix[i][j]);
		}
		printf("\n");
	}
}
void findtrans(int r,int c,int matrix[r][c])
{
	int t[c][r],i,j;
	for(i=0;i<r;i++)
	{
		for(j=0;j<c;j++)
		{
			t[j][i]=matrix[i][j];
		}
	}
	printf("transpose of a given matrix\n ");
	dismatrix(c,r,t);
}









