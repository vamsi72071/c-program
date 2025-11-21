#include<stdio.h>
int maien()
{
	int arr[5]={101,202,303,404,505};
	int *ptr,i;
	ptr=&arr[0];
	printf("accessig of arary elements by using pointer variable\n");
	for(i=0;i<5;i++)
	{
		printf(" %u - %d\n ",(ptr+i),*(ptr+i));
	}
	return 0;
}

#include<stdio.h>
int ma4in()

{
	int a=10,b=20,*p,*q;
	p=&a;
	q=&b;
	printf("a value is : %d\n",a);
	printf("a value is : %d\n",*p);
	printf("a address is : %d\n",p);
	printf("a address is : %d",&a);
	return 0;
}

#include<stdio.h>
int maiin()
{
	int a=10,b=20,*p,*q;
	p=&a;
	q=&b;
	printf("addition is %d\n",*p+*q);
	printf("subraction is %d\n",*p-*q);
	printf("multiplication is %d\n",*p**q);
	printf("modulus is %d\n",*p%*q);
	printf("division is %d",*p/ *q);
	
    
	return 0;
}














