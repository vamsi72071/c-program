#include<stdio.h>
int main()
{
	char arr[5]={'r','a','j','u','\0'};
	char *ptr,i;
	ptr=&arr[0];
	for(i=0;i<4;i++)
	{
		printf("%u - %c \n",(ptr+i),*(ptr+i));
	}
	return 0;
}