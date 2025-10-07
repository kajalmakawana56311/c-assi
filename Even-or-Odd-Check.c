#include<stdio.h>

void ckeckEvenOdd(int num){
	if(num%2==0)
	printf("%d is Even\n",num);
	else
	printf("%d is Odd\n",num);
}

int main(){
	int n;
	printf("enter a num:");
	scanf("%d",&n);
	
	ckeckEvenOdd(n);
	return 0;
}
