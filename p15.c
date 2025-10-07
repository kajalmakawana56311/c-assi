#include<stdio.h>

int main(){
	int num,month;
	
	printf("enter a num:");
	scanf("%d",&num);
	
	if(num %2==0){
		printf("%d is even\n",num);
	}else{
		printf("%d is odd\n",num);
	}
	
	printf("\enter a month (1-12):");
	scanf("%d",&month);
	
	switch(month){
		case 1:printf("jan\n");break;
	}
	
	
	return 0;
	
 
}
