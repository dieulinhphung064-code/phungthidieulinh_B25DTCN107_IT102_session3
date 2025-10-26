#include <stdio.h>

int main() {
    int n , a , b , c , d , inverse;
    printf("Nhap so nguyen co 4 chu so: ");// cai nay de in
   	scanf("%d", &n);
   	
   	a = n/1000;
   	b = (n/100)%10;
   	c = (n/10)%10;
   	d = n%10;
   	
   	inverse = 1000*d + 100*c + 10*b + a;
   	printf("nghich dao la: %d",inverse);
   	
   	return 0;
}

