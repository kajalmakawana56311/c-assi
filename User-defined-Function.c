#include<stdio.h>
//function decration//
int add(int a, int b);
int main(){
	int x,y,sum;
	
	printf("Enter two numbers:");
	scanf("%d %d", &x,&y);
	
	sum=add(x,y);
	printf("sum=%d\n",sum);
	
	return 0;
	
}

int add(int a, int b){
	return a+b;
}



