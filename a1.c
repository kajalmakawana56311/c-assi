#include<stdio.h>
int i,j;

void getarray(int a[2][2])
{
	for(i=0;i<2;i++)
	{
		for(j=0;j<2;j++)
		{
			printf("a[%d][%d]",i,j);
			scanf("%d",&a[i][j]);
		}
	}
}
void printarray(int a[2][2])
{
	for(i=0;i<2;i++)
	{
		for(j=0;j<2;j++)
		{
			printf("a[%d][%d]=%d  ",i,j,a[i][j]);
			
		}printf("\n");
		
	}
		
}

void addarray(int a[2][2],int b[2][2],int c[2][2])
{
	for(i=0;i<2;i++)
	{
		for(j=0;j<2;j++)
		{
			c[i][j]=a[i][j]+b[i][j];
		}
	}
}
main(){
	
	int a[2][2],b[2][2],c[2][2];
	 getarray(a);
	 printarray(a);
	 getarray(b);
	 printarray(b);
	 printf("           \n");
	
	 addarray(a,b,c);
	 printarray(c);
	 
	 
	 
	
return 0;	
}

