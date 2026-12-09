#include <stdio.h>

int main(){
	int a,b;
	int* p;
	printf("\ndigite 2 inteiros:");
	scanf("%d %d", &a, &b);
	printf("A = %d | B = %d\n", a, b);
	
	if (a > b){
		p = &a;
	}
	else{
		p = &b;
	}
	
	*p = *p - 50;

	printf("A = %d | B = %d", a, b); 
	
	printf("\n");
	return 0;
}