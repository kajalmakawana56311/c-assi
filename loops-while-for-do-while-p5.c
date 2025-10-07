#include<stdio.h>
int main(){
	int i;
	printf("Numbers using while loop:\n");
	i=1;
	while(i<=10){
		printf("%d", i);
		i++;
	}
	
	
	printf("Numbers using for loop:\n");
	i=1;
	do{
		printf("%d", i);
		i++;
	}while(i<=10);
	
}
