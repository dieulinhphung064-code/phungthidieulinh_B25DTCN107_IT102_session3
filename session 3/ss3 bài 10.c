#include<stdio.h>

int main(){
	int a , b ;
	printf("a = ");
	scanf("%d",&a);
	
	printf("b = ");
	scanf("%d",&b);
	
	float answer;
	answer = ((sqrt(a+sqrt(b+1)))+(b+sqrt(pow(a,2)+pow(b,2))));
	printf("S = %f",answer);
	
	return 0;
}
