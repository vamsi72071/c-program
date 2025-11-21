#include<stdio.h>
int mainp()
{
	int a[5],i;
	printf("enter 5 values");
	for(i=0;i<5;i++)
	scanf("%d",&a[i]);
	for(i=0;i<5;i++)
	printf("a[%d] is %d\n",i,a[i]);
	return 0;
}


#include<stdio.h>
int madin(){
	int n,a[50],max,min,i;
	printf("enter n value");
	scanf("%d",&n);
	printf("enter %d elements\n",n);
	for(i=0;i<n;i++)
	scanf("%d",&a[i]);
	min=max=a[0];
	for(i=0;i<n;i++)
	{
		if(a[i]>max)
		max=a[i];
		if(a[i]<min)
		min=a[i];
	}
	printf("min is %d\n",min);
	printf("max is %d",max);
	return 0;
}


#include<stdio.h>
int madein()
{
	int a[5],i;
	printf("enter 5 values");
	for(i=0;i<5;i++)
	scanf("%d",&a[i]);
	for(i=0;i<5;i++)
	printf("a[%d] is %d\n",i,a[i]);
	return 0;
}




#include<stdio.h>
int mainu()
{
	int i,n,a[10];
	printf("enter n value");
	scanf("%d",&n);
	printf("enter %d elements\n",n);
	for(i=0;i<n;i++)
	scanf("%d",&a[i]);
	printf("the reverse of an array is :\n");
	for(i=n-1;i>=0;i--)
	printf("%d\t",a[i]);
	return 0;
}


#include<stdio.h>
int mainy()
{
	int n,i,a[10],sum=0;
	printf("enter n value");
	scanf("%d",&n);
	printf("enter %d elements\n",n);
	for(i=0;i<n;i++)
	scanf("%d",&a[i]);
	for(i=0;i<n;i++)
	sum+=a[i];
	printf("sum is %d",sum);
	return 0;
	
	
}


#include<stdio.h>
int mai765n()
{
	int a[10],i,n,key,f=0;
	printf("enter n value");
	scanf("%d",&n);
	printf("enter %d elemets",n);
	for(i=0;i<n;i++)
	scanf("%d",&a[i]);
	printf("enter search number\n");
	scanf("%d",&key);
	for(i=0;i<n;i++)
	{
		if(key==a[i])
		{
			f=1;
			break;
		}
	}
	if(f==1)
	{
		printf("the search element is in %d position ",i);
		
	}
	else
	printf("no element found");
	return 0;
	
}

#include<stdio.h>
int mainh()
{
	int i,n,a[10],temp,j;
	printf("enter n value");
	scanf("%d",&n);
	printf("enter %d elements",n);
	for(i=0;i<n;i++)
	scanf("%d",&a[i]);
	for(i=0;i<n;i++)
	{
		for(j=0;j<n-i;j++)
		{
			if(a[j]>a[j+1])
			{
				temp=a[j];
				a[j]=a[j+1];
				a[j+1]=temp;
			}
		}
		  }
		  printf("the ascending order is \n");
		  for(i=0;i<n;i++)
		  printf("%d\t",a[i]);
		  return 0;      
}

#include<stdio.h>
int main75()
{
	int a[2][2]={{1,2},{3,4}},i,j;
	printf("two dimension array is :\n");
	for(i=0;i<2;i++)
	{
		for(j=0;j<2;j++)
		{
			printf("%d\t",a[i][j]);
			
		}
		printf("\n");
	}
	return 0;
	
}

#include<stdio.h>
int mairn()
{
	int a[10][10],b[10][10],add[10][10],r,c,i,j;
	printf("enter row and column size");
	scanf("%d%d",&r,&c);
	printf("enter values of a matrix");
	for(i=0;i<r;i++)
	{
		for(j=0;j<c;j++)
		{
		
		scanf("%d",&a[i][j]);
	}
	}
	printf("enter value of b matrix");
	for(i=0;i<r;i++)
{
	for(j=0;j<c;j++)
	{
		scanf("%d",&b[i][j]);
		
	}
	}	
	for(i=0;i<r;i++)
	{
		for(j=0;j<c;j++)
		{
			add[i][j]=2*a[i][j]+3*b[i][j];
		}
	}
	printf("addition is :\n");
	for(i=0;i<c;i++)
	{
		for(j=0;j<r;j++)
		{
			printf("%d\t",add[i][j]);
		}
		printf("\n");
	}
	return 0;
	
}


#include<stdio.h>
int maien()
{
	int a[10][10],b[10][10],dif[10][10],r,c,i,j;
	printf("enter row and column size");
	scanf("%d%d",&r,&c);
	printf("enter values of a matrix");
	for(i=0;i<r;i++)
	{
		for(j=0;j<c;j++)
		{
		
		scanf("%d",&a[i][j]);
	}
	}
	printf("enter value of b matrix");
	for(i=0;i<r;i++)
{
	for(j=0;j<c;j++)
	{
		scanf("%d",&b[i][j]);
		
	}
	}	
	for(i=0;i<r;i++)
	{
		for(j=0;j<c;j++)
		{
			dif[i][j]=a[i][j]-b[i][j];
		}
	}
	printf("subraction is :\n");
	for(i=0;i<c;i++)
	{
		for(j=0;j<r;j++)
		{
			printf("%d\t",dif[i][j]);
		}
		printf("\n");
	}
	return 0;
	
}


#include<stdio.h>
int maign()
{
	int i,j,a[10][10],b[10][10],add[10][10],r,c;
	printf("enter number rows and columns");
	scanf("%d%d",&r,&c);
	printf("enter first matrics");
	for(i=0;i<r;i++)
	{
		for(j=0;j<c;j++)
		{
			scanf("%d",&a[i][j]);
			
		}
	}
	printf("enter 2 matrics");
		for(i=0;i<r;i++)
	{
		for(j=0;j<c;j++)
		{
			scanf("%d",&b[i][j]);
			
		}
	}
		for(i=0;i<r;i++)
	{
		for(j=0;j<c;j++)
		{
			add[i][j]=a[i][j]+b[i][j];
			
		}
	}
	printf("matrics addition is\n");
		for(i=0;i<r;i++)
	{
		for(j=0;j<c;j++)
		{
			printf("%d\t",add[i][j]);
			
		}
		printf("\n");
	}
	return 0;
}




#include<stdio.h>
int mai4n()
{
	int i,j,a[10][10],b[10][10],mul[10][10],r,c,k;
	printf("enter number rows and columns");
	scanf("%d%d",&r,&c);
	printf("enter first matrics");
	for(i=0;i<r;i++)
	{
		for(j=0;j<c;j++)
		{
			scanf("%d",&a[i][j]);
			
		}
	}

	printf("enter 2 matrics");
		for(i=0;i<r;i++)
	{
		for(j=0;j<c;j++)
		{
			scanf("%d",&b[i][j]);
			
		}
	}
	
		for(i=0;i<r;i++)
		{
			for(j=0;j<c;j++)
			{
				mul[i][j]=0;
				for(k=0;k<c;k++)
			{
			
			
				mul[i][j]=mul[i][j]+(a[i][k]*b[k][j]);
			}
		}
	}
		printf("multiplication of matrics is \n");
		for(i=0;i<r;i++)
		{
			for(j=0;j<c;j++)
			{
			
			printf("%d\t",mul[i][j]);
		
	}
		printf("\n");
	}
		return 0;
}
	


#include<stdio.h>
int main()
{
	int i,j,r,c;
	int a[r][c],b[c][r];
	printf("enter no of rows & columns\n");
	scanf("%d%d",&r,&c);
	printf("enter a matrix\n");
	for(i=0;i<r;i++)
	{
		for(j=0;j<c;j++)
		{
			scanf("%d",&a[i][j]);
		}
	}
	for(i=0;i<r;i++)
	{
		for(j=0;j<c;j++)
		{
			b[j][i]=a[i][j];
		}
	}
	printf("transpose of a matrix is \n");
	for(i=0;i<c;i++)
	{
		for(j= 0;j <r;j++)
		{
			printf("%d ",b[i][j]);
		}
	}
	printf("\n");
	return 0;
	
}


#include <stdio.h> 
int mah5in(){ 
   int m, n, i, j; 
   printf("Enter rows and columns: "); 
   scanf("%d%d", &m, &n); 
   int matrix[m][n], transpose[n][m]; 
   printf("Enter elements of the matrix\n"); 
   for (i= 0; i < m; i++) 
      for (j = 0; j < n; j++) 
         scanf("%d", &matrix[i][j]); 
   for (i = 0;i < m;i++) 
      for (j = 0; j < n; j++) 
         transpose[j][i] = matrix[i][j]; 
   printf("Transpose of the matrix:\n"); 
   for (i = 0; i< n; i++) { 
      for (j = 0; j < m; j++) 
         printf("%d ", transpose[i][j]); 
      printf("\n"); 
   } 
   return 0; 
}





#include<stdio.h>
int ma3in()
{
	int a[10],i,n,sum=0;
	printf("enter n value\n");
	scanf("%d",&n);
	printf("enter %d elemets",n);
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
		
	}
	for(i=0;i<n;i++)
	{
		sum+=a[i];
	}
	printf("sum is %d",sum);
	return 0;
}


#include<stdio.h>
int mwain()

{
	int a[10],i,n;
	printf("enter n value\n");
	scanf("%d",&n);
	printf("enter %d elements",n);
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
		
	}
	printf("reversal of an array is \n");
	for(i=n-1;i>=0;i--)
	{
		printf("%d ",a[i]);
		
		
	}
	return 0;	
}



#include<stdio.h>
int ma9in()
{
	int a[10],i,key,f=0,n;
	printf("enter n value\n");
	scanf("%d",&n);
	printf("enter %d elements",n);
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
		
	}
	printf("enter search number\n");
	scanf("%d",&key);
	for(i=0;i<n;i++)
	{
		if(key==a[i])
		{
			f=1;
			break;
		}
	}
	if(f==1)
	{
		printf("the search element is in %d position",i);
	}
	else 
	printf("no element found");
	return 0;
}

#include<stdio.h>
int majin()
{
	int a[20],i,j,swap,n;
	printf("enter n value\n");
	scanf("%d",&n);
	printf("enter %d elements\n",n);
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	for(i=0;i<n;i++)
	{
		for(j=0;j<n-i-1;j++)
	{
	
	if(a[j]>a[j+1])
	{
		swap=a[j];
		a[j]=a[j+1];
		a[j+1]=swap;
	}
}
		
	}
	printf("the sorted array is\n");
	for(i=0;i<n;i++)
	printf("%d  ",a[i]);
	return 0;
}


#include<stdio.h>
int mai0986n()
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




#include<stdio.h>
int map0in()
{
	int i,n,a[10],search,f=0;
	printf("enter n value");
	scanf("%d",&n);
	printf("enter %d elements",n);
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	printf("enter search number");
	scanf("%d",&search);
	for(i=0;i<n;i++)
	{
		if(search==a[i])
		{
			f=1;
			break;
		}
	}
		if(f==1)
		{
		printf("the given element is in %d position",i);
		}
		else
		
			printf("no element found");
		
		
	return 0;
}






#include<stdio.h>
int ma564in()
{
	int a[20]={1,2,3,4,5,6,7,8,9},f,l,m,n,search;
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
	{
	
	printf("no element found");}
	return 0;
	
}



#include<stdio.h>
int ma6in()
{
	int i,j,n,a[10],min,temp;
	printf("enter n value");
	scanf("%d",&n);
	printf("enter %d elements",n);
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	for(i=0;i<n-1;i++)
	{
		min=i;
		for(j=i+1;j<n;j++)
		{
			if(a[min]>a[j])
            min=j;
		}
	
		if(min!=i)

{
	temp=a[min];
	a[min]=a[i];
	a[i]=temp;
}
}
printf("the sorrted array is ");
for(i=0;i<n;i++)
printf("%d  ",a[i]);
return 0;
}



#include<stdio.h>
int maiq23n()
{
	int i,j,a[10],n,d,k;
	printf("enter n value");
	scanf("%d",&n);
    printf("enter %d elements",n);
    for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
		
	}
	for(i=0;i<n;i++)
	{
		for(j=i+1;j<n;j++)
		{
			if(a[i]==a[j])
			{
				for(k=j;k<n;k++)
				a[k]=a[k+1];
				n--;
				j--;
			}
		}
		
	}
	printf("duplicate array is ");
	for(i=0;i<n;i++)
	printf("%d ",a[i]);
	return 0;
}


#include<stdio.h>
int mai87n()
{
	int a[2][2][3]={ {{ 1,2,3},{4,5,6}},{ {7,8,9},{10,11,12}} },i,j,k;
	for(i=0;i<2;i++)
	{
		for(j=0;j<2;j++)
		{
			for(k=0;k<3;k++)
			{
				printf("%d  ",a[i][j][k]);
			}
		}
	}
	printf("\n");
	return 0;
}





#include<stdio.h>
int ma65in()
{
	int i,j,a[10],n,temp,min;
	printf("enter  n value");
	scanf("%d",&n);
	printf("enter %d elements",n);
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
		
	}
	for(i=0;i<n-1;i++)
	{
		min=i;
	
	{
		for(j=i+1;j<n;j++)
		{
		
		if(a[min]>a[j])
		min=j;
	}
	if (min!=i)
	{
		temp=a[min];
		a[min]=a[i];
		a[i]=temp;
	}
}
}
   printf("ascending order is ");
   for(i=0;i<n;i++)
   {
   	printf("%d",a[i]);
   	
   }
   return 0;
}


#include<stdio.h>
int m09ain()
{
	int i,j,a[10],n,temp,min;
	printf("enter  n value");
	scanf("%d",&n);
	printf("enter %d elements",n);
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
		
	}
	for(i=0;i<n;i++)
	{
		for(j=0;j<n-i-1;j++)
		{
			if(a[j]>a[j+1])
			{
				temp=a[j];
				a[j]=a[j+1];
				a[j+1]=temp;
			}
		}
	}
	printf("ascendig order is ");
	for(i=0;i<n;i++)
	{
		printf("%d\n",a[i]);
	}
	return 0;
}



#include<stdio.h>
int main()
{
	int a[]={1,2,3,4,5};
	int i;
	printf("original array\n");
	for(i=0;i<5;i++)
	{
		printf("%d",a[i]);
	}
	int index_to_replace=2;
	int new_value=9;
	a[index_to_replace]=new_value;
	printf("modified array is \n");
	for(i=0;i<5;i++)
	{
		printf("%d",a[i]);
		
	}
	return 0;
}







