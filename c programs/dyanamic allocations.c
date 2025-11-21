#include<stdio.h>
#include<stdlib.h>
//int maein()
 //{
	//int i,sum=0,n,a;
 //    printf("how many to  store in array\n");
//	scanf("%d",&n);
//	int *a=malloc(n*sizeof(int));
	//for(i=0;i<n;i++)
//	{
//		scanf("%d",a+i);
////		sum=sum+*(a+i);
//	}
//	printf("sum is %d\n",sum);
//	return 0;



#include<stdio.h>
int main(int argc,char argv[])
{
	int i;
	for(i=0;i<argc;i++)
	printf("%s\n",argv[i]);
	printf("total arguments:%d",argc);
	return 0;
}












