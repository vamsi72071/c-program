#include<stdio.h>
int masin()
{
	int n;
	scanf("%d",&n);
	char cities[n][30];
	int i;
	for(i=0;i<n;i++)
	{
		scanf("%s",cities[i]);
	}
	printf("the given city names are\n");
	for(i=0;i<n;i++)
	printf("%s\n",cities[i]);
	return 0;
}


#include<stdio.h>
#include<stdlib.h>
int main()
 {
	int i,sum=0,n,a;
	printf("how many to  store in array\n");
	scanf("%d",&n);
	int *a=malloc(n*sizeof(int));
	for(i=0;i<n;i++)
	{
		scanf("%d",a+i);
		sum=sum+*(a+i);
	}
	printf("sum is %d\n",sum);
	return 0;
}




















