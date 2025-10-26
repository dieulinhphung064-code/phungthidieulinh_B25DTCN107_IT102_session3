#include<stdio.h>

int main(){
	int n;
	printf("nhap vao 1 so nguyen duong n>1: ");
	scanf("%d", &n);
	
	float answer;
	answer = ((1.0/((n-1)*n))+(1.0/(n*(n+1)))+(1.0/((n+1)*(n+2))));
	printf("A= %f",answer);

	return 0;
}
