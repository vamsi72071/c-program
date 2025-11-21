`1#include<stdio.h>
#include<string.h>
#define size 5
int main()
{
	char names[size][10];
	int i,j;
	printf("enter %d words\n",size);
	for(i=0;i<size;i++)
	scanf("%s",&names[i]);
	char temp[20];
	for(i=1;i<size;i++)
{
		for(j=0;j<size-1;j++)
	{
	
	   
	   
	   if(strcmp(names[j],names[j+1])>0)
	   {
	   	strcpy(temp,names[j]);
		strcpy(names[j],names[j+1]);
		strcpy(names[j+1],temp);   
		}
	}
}
   printf("the sorted array is:\n");
   for(i=0;i<size;i++)
   printf("%s\n",names[i]);
}
   

 