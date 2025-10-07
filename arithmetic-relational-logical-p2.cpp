#include<stdio.h>
int main(){
	int a,b;
	
	printf("Enter two integers:");
	scanf("%d %d", &a, &b);
	
	printf("\n--- Arithmetic Operatitons---\n");
	printf("a+b =%d\n", a+b);
	printf("a-b =%d\n", a-b);
	printf("a*b =%d\n", a*b);
	printf("a/b =%d\n", a/b);
	printf("a%%b =%d\n", a%b);
	
	printf("\n--- Relational Operations---\n");
	printf("a==b : %d\n", (a==b));
	printf("a!=b : %d\n", (a!=b));
	printf("a>b : %d\n", (a>b));
	printf("a<b : %d\n", (a<b));
	printf("a>=b :%d\n", ("a>=b"));
	printf("a<=b :%d\n", ("a<=b"));
	
	printf("\n--- Logical Oprations---\n");
	printf("(a&&b) : %d\n", (a&&b));
	printf("(a||b) : %d\n", (a||b));
	printf("!(a) : %d\n", (!a));
	
	return 0;
}
