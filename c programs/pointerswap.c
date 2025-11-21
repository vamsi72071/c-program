#include<stdio.h>
void swap(int *,int *);
void swap(int *x,int *y)
{
	int temp=*x;
	*x=*y;
	*y=temp;
}
int muain()
{
	int a,b;
	printf("Enter any two values\n");
	scanf("%d%d",&a,&b);
	
	printf("Before swapping a and b values \n");
	printf("%d %d\n",a,b);
	
    swap(&a,&b);
	
	printf("After swapping a and b values\n");
	printf("%d %d\n",a,b);
}

#include<stdio.h>
voidswap(int,int);
voidswap(int a,int b)
{
	int temp=a;
	a=b;
	b=temp;
	
}
int masin()
{
	int x,y;
	printf("enter two values");
	scanf("%d %d",&x,&y);
	printf("before swapping\n");
	printf("%d %d\n",x,y);
	swap(x,y);
	printf("after swapping\n");
	printf("%d %d\n",x,y);
	return 0;
}


#include<stdio.h>
void test();
int maihn()
{
	test();
	test();
	test();
}
void test()
{
	auto int a=10;
	
	printf("%d",a);
	return 0;
}

#include<stdio.h>
 void swap(int a, int b) {
 int temp = a;
 a = b;
 b = temp;
 printf("Inside function: a = %d, b = %d\n", a, b);
}
int main() {
 int x = 5, y = 10;
 printf("Before swap: x = %d, y = %d\n", x, y);
 swap(x, y);
 printf("After swap: x = %d, y = %d\n", x, y);
 return 0;
}












