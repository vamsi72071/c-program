
#include<stdio.h>
void add();
int maqin()
{
	add();
	add();
	return 0;}
	void add()
	{
		int a,b,c;
		printf(" enter two values\n");
		scanf("%d%d",&a,&b);
		c=a+b;
		printf(" addition is %d\n ",c);
	}
	
#include<stdio.h>
void mt();
int maixn()
{
	mt();
	mt();
	mt();
	return 0;
}
	void mt()	
	{
		int i,n;
        printf(" enter n value\n");
		scanf("%d",&n);
		for(i=1;i<=10;i++)
		printf("%d * %d = %d\n",n,i,i*n);	
	}
	
#include<stdio.h>
void sum(int,int);
int mainv()
{
	sum(2,4);
	sum(222,444);
	}	
	void sum(int a,int b)
	{
		int c;
		c=a+b;
		printf(" sum is %d\n",c);
	}
	
	
	
	
#include<stdio.h>
int add(int,int);
int maidn()
{
	printf("%d\n",add(10,20));
	return 0;
}
int add (int a,int b)
{
	int c;
	c=a+b;
	return c;
}
	
	

	

#include<stdio.h>
int biggest(int a,int b,int c,int d)
{
	if(a>b&&a>c&&a>d)
	return a;
    else if(b>a&&b>c&&b>d)
	return b;
	else if(c>a&&c>b&&c>d)
	return c;
    return d;
}
int mailn()
{
	int a,b,c,d;
	printf(" enter a,b,c,and d values\n");
	scanf("%d%d%d%d",&a,&b,&c,&d);
	printf("biggest of four numbers is %d\n",biggest(a,b,c,d));
	return 0;
}


#include<stdio.h>
int factorial(int);
int mawin()
{
	int n;
	printf("enter n value\n");
	scanf("%d",&n);
	printf("factorial of %d is %d",n,factorial(n));
	return 0;
}
int factorial(int n)
{
	int f;
	if(n==0)
	return 1;
	else
	return f=n*factorial(n-1);
	return f;
}


#include<stdio.h>
int fibbanci(int);
int maimn()
{
	int i,n;
	printf("enter n value");
	scanf("%d",&n);
	for(i=0;i<n;i++)
	printf("%d",fibbanci(i));
	return 0;
}
int fibbanci(int n)
{
	if(n==0)
	return 0;
	else if(n==1)
	return 1;
	else
	return fibbanci(n-1)+fibbanci(n-2); 
}


#include<stdio.h>
int sum(int a);
int maine()

{
	int n;
	printf("enter n value");
	scanf("%d",&n);
	
}

#include<stdio.h>
int gcd(int,int);
int lcm(int,int);
int maain()
{
	int a,b;
	printf("enter a b values");
	scanf("%d%d",&a,&b);
	printf("lcm of %d and %d is %d",a,b,lcm(a,b));
	return 0;
}
int gcd(int a,int b)
{
	int i,g=1;
	for(i=2;i<=a&&i<= b;i++)
	{
		if(a%i==0&&b%i==0)
		g=i;
	}
	return g;
}
int lcm(int a,int b)
{
	return (a*b)/gcd(a,b);
}

#include <stdio.h> 
#include <ctype.h> 
void convertToLowercase(char str[])  
{ 
for (int i = 0; str[i] != '\0'; i++)  
{ 
        str[i] = tolower(str[i]); 
    } 
} 
void convertToUppercase(char str[])  
{ 
for (int i = 0; str[i] != '\0'; i++)  
{ 
        str[i] = toupper(str[i]); 
    } 
} 
void toggleCase(char str[]) { 
    for (int i = 0; str[i] != '\0'; i++) { 
        if (islower(str[i])) { 
            str[i] = toupper(str[i]); 
        } else if (isupper(str[i])) { 
            str[i] = tolower(str[i]); 
        } 
    } 
} 
void sentenceCase(char str[])  
{ 
    int i = 0; 
 
while (str[i] != '\0')  
{ 
        if (i == 0 || (i > 0 && (str[i - 1] == '.' || str[i - 1] == '?' || str[i - 1] == '!'))) { 
            str[i] = toupper(str[i]); 
        } else { 
            str[i] = tolower(str[i]); 
        } 
 
        i++; 
    } 
} 
int maint()  
{ 
    char sentence[] = "This is a Sample Sentence. It contains Multiple Sentences!"; 
 
    printf("Original Sentence: %s\n", sentence); 
 
    convertToLowercase(sentence); 
    printf("Lowercase: %s\n", sentence); 
      convertToUppercase(sentence); 
    printf("Uppercase: %s\n", sentence); 
 
    toggleCase(sentence); 
    printf("Toggle Case: %s\n", sentence); 
 
    sentenceCase(sentence); 
    printf("Sentence Case: %s\n", sentence); 
 
    return 0; 
}

#include<stdio.h>
int super_digit(int n,int k);
int maoin()
{
	int n,k;
	printf("enter n ,k values");
	scanf("%d%d",&n,&k);
	printf("super digit is :=%d",super_digit(n,k));
	return 0;
}
int super_digit( int n,int k)
{
	int s=0;
	while(n!=0)

  {
    s=s+n%10;
   n=n/10;
}
  s=s*k;
  if(s%9==0)
  return 9;
  else
  return s%9;
}



//#include<stdio.h>
//void test();
//int ma2i44n()
//{
//	test();
	//test();
	//te//st();
///}//
//void test();
//{
//	void int a=10;
	//a++;
//	printf("%d\n",a);
//}//



#include<stdio.h>
int ma54in()
{
	int i=0,a[10],j,n;
	printf("enter n value");
	scanf("%d",&n);
	while(n>=0)
	{
		a[i]=n%2;
		n=n/2;
		i++;
		
	}
	printf("binary number is");
	for(j=i-1;j>=0;j--)
	printf("%d",a[j]);
	return 0;
	
	
}


#include<stdio.h>
int ma5234in()
{
	int a,b,c,big;
	scanf("%d%d%d",&a,&b,&c);
	big=a>b?(a>c?a:c):(b>c?b:c);
	printf("biggest of three numbers is %d",big);
	return 0;
}


#include<stdio.h>
int ma987in()
{
	int integer ;
	float floatvar;
	double doubleavar;
	char character;
	printf("int");
	printf("value is %d\n",integer);
	printf("addres is %p\n",(void*)&integer);
	printf("size %d bytes",sizeof( integer));
	printf("value is %f",floatvar);
	return 0;
	
}


#include <stdio.h>

int ma346in() {
    int intVar;
    float floatVar;
    double doubleVar;
    char charVar;
    
    // Print the value, address, and size of each data type
    printf("Size and Address Information of Different Data Types\n");
    printf("------------------------------------------------------\n");

    // Integer
    printf("Integer:\n");
    printf("Value: %d\n", intVar);
    printf("Address: %p\n", (void*)&intVar);
    printf("Size: %zu bytes\n\n", sizeof(intVar));

    // Float
    printf("Float:\n");
    printf("Value: %f\n", floatVar);
    printf("Address: %p\n", (void*)&floatVar);
    printf("Size: %zu bytes\n\n", sizeof(floatVar));

    // Double
    printf("Double:\n");
    printf("Value: %lf\n", doubleVar);
    printf("Address: %p\n", (void*)&doubleVar);
    printf("Size: %zu bytes\n\n", sizeof(doubleVar));

    // Char
    printf("Char:\n");
    printf("Value: %c\n", charVar);
    printf("Address: %p\n", (void*)&charVar);
    printf("Size: %zu bytes\n\n", sizeof(charVar));

    return 0;
}



#include<stdio.h>
int main()
{
	int i,n,a[20],smallest;
	printf("enterv size if an array");
	scanf("%d",&n);
	printf("enter %d elements",n);
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
		
	}
	smallest=a[0];
	for(i=0;i<n;i++)
	{
		if(a[i]<smallest)
		{
			smallest=a[i];
			
		}
	}
	printf("smllest of an array is %d",smallest);
	return 0;
	
}













     
	
	