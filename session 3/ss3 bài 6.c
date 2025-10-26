#include<stdio.h>

int main(){
	// tao bien
	int bottom_length , height;
	float acreage;
	
	//nhap do dai canh day
	printf("nhap do dai canh day:");
	scanf("%d",&bottom_length);
	
	//nhap chieu cao
	printf("nhap chieu cao:");
	scanf("%d",&height);
	
	//nhap dien tich
	acreage = (bottom_length*height)/2;
	printf("dien tich: %.2f",acreage);
	
	return 0;
}
