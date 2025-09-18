#include<stdio.h>
int factorial(int n){

if(n == 0 || n == 1){

	return 1;
}
 else{
 
	}return n* factorial(n-1);
}

int main(){
	int n;
	int result;
	printf("enter any number:");
		scanf("%d",&n);
		result= factorial(n);
		printf("factorial of number: %d" , result);
		return 0;
}