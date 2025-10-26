#include<stdio.h>
#include<math.h>

int main(){
	float r;
	float perimeter , acreage ;
	const PI = 3.14;
	printf("nhap ban kinh hinh tron: ");
	scanf("%f", &r);
	
	//tinh chu vi
	perimeter = 2 * PI * r;
	printf("chu vi la: %f\n",perimeter);
	
	//tinh dien tich
	acreage = PI * pow(r,2);
	printf("dien tich la: %f",acreage);
	
	return 0;
}
