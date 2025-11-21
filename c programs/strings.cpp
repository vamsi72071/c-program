#include<stdio.h>
int madin()
{
	char a[5]="hai";
	printf(" enter string\n");
	scanf("%[^\n]s", a);
	printf(" the string is %s",a);
	return 0;
}

#include<stdio.h>
int maisn()
{
	char a[]="hai";
	printf("the string is %s",a);
	return 0;
}

#include<stdio.h>
int mailon()
	{
	char a[10];
	printf("enter string\n");
	scanf("%[^\n]s", a);
	printf(" the sentence is\n %s",a);
	return 0;
}



#include<stdio.h>
int mazin()
{
	char a[10],c=0,i;
	printf("enter string\n");
	scanf("%[^\n]s", a);
	for(i=0;a[i]!='\0';i++)
	{
	    if(a[i]>='a'&&a[i]<='z')
	     c++;
	 }
	printf(" the string is %d lettes\n",c);
	return 0;
}

#include<stdio.h>
int maimn()
{
	int i,j,n;
	printf("enter n value");
	scanf("%d",&n);
	for(i=0;i<=n;i++)
	
		for(j=0;j<=i;j++)
{
		printf("%d\n",i);}
	return 0;
}


#include<stdio.h>
#include<string.h>
int m76ain()
{
	char a[]="AIML",b[]="BRANCH";
	printf("the length of the string %d\n:",strlen(a));
	printf("the lower case ot the string :%s\n",strlwr(a));
	printf("a and b comparision is %d\n",strcmp(a,b));
	printf("a and b conact is : %s\n",strcat(a,b));
	printf("the reverse of the string is :%s\n",strrev(a));	
	printf("the copy of the string is : %s\n",strcpy(b,a));
	printf("the upper case of the string is %s",strupr(a));
	return 0;
}

#include<stdio.h>
int main()
{
	int n=3,num=1;
	int i,j;
	for(i=1;i<=n;i++)
	{
		for(j=1;j<=i;j++)
		{
			printf("%d  ",num);
			num++;
		}
		printf("\n");
		
	}
	return 0;
}
