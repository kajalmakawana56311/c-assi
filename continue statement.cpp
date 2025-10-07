#include<stdio.h>
int main(){
	for(int i=1; i<=5; i++){
		if(i==3){
			continue;
		}
		printf("%d\n", i);
	}
	return 0;
}

// continue statement//
//continue loop ke andar use hota hai.
//vo current iteration ko bich me hi chhod deta he.
//or loop ki agli iteration pr jump kr jata jata he.

// syntax - continue
