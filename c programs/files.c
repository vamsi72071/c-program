  #include <stdio.h>
int ma098in(){
	FILE*f;
	char ch;
	int v,c,d,s;
	v=c=d=s=0;
	f=fopen("vamsi.txt","r");
	ch=fgetc(f);
	while(ch!=EOF)
	{
		if((ch>='a'&&ch<='z')||(ch>='A'&&ch<='Z'))
		{
switch(ch)
{
    case 'a':
    case 'A':
    case 'e':
    case 'E':
    case 'i':
    case 'I':
    case 'o':
	case 'O':
	case 'u':
	case 'U':
     	v++;
 	   break;
    default:
	     c++;
			}
		}
  else if(ch>='0'&&ch<='9')
  {
  			d++;

  }
  else{
  		s++;

      }
		ch=fgetc(f);
	}
	fclose(f);
	printf("Vowels=%d\n",v);
	printf("Consonants=%d\n",c);
	printf("Digits=%d\n",d);
	printf("special characters=%d\n",s);
	return 0;
}
 
 
 
#include<stdio.h>
#include<stdlib.h>
int maiwn()
{
	int i,n,sum=0,*p;
	printf("enter n value\n");
	scanf("%d",&n);
	p=calloc(n,sizeof(int));
	printf("enter %d values\n",n);
	for(i=0;i<n;i++)
	{
		scanf("%d",p+i);
		sum+=*(p+i);
	}
	printf("sum is %d\n",sum);
	return 0;
}
 
 
 //#include<stdio.h>
 //int majin()
 //{
 //	file *f
 //	file *a;
 //	file *b;
 //	char c;
 //	a= fopen("e:\vamsi.txt","r");
 //	b= fopen("e:\abc.txt","w");
 //	while((c=fgetc(a))!=eof)
// {
 //	fput (c,b);
 //}
 //fclose(a);
// fclose(b);
//}
 
 
 
 
 
 
 
 
 
 #include<stdio.h>
int main()
{
	int a[10],i,f,l,m,n,search;
	printf("enter n value");
	scanf("%d",&n);
	printf("enter %d elements",n);
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
		
	}
	printf("enter search elements");
	scanf("%d",&search);
	f=0;
	l=n-1;
	m=(f+l)/2;
	while(f<=l)
	{
		if(a[m]<search)
		f=m+1;
		
		else if(a[m]==search)
		{
		
		printf("the search element is in %d position",m+1);
		break;
	}
	
	else
	
	 {
	 l=m-1;
	  m=(f+l)/2;
	}
}


	if(f>l)
	printf("no element found");
	return 0;
	
}
 