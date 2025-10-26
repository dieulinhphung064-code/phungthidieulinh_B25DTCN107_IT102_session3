#include<stdio.h>

int main(){
	float celsius, fahrenheit;
	
	// nhap nhiet do theo do C
	printf("nhap nhiet do (do C): ");
	scanf("%f", &celsius);
	
	//chuyen doi sang do F
	fahrenheit = celsius * 9/5 + 32;
	
	// hien thi ket qua
    printf("%.2f do C = %.2f do F\n", celsius, fahrenheit);
	
	return 0;

}
