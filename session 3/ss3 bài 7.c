#include <stdio.h>

int main() {
    int n , a , b , c , d , sum;
    printf("Nhap so nguyen co 4 chu so: ");// cai nay de in
   	scanf("%d", &n);
   	
   	a = n % 10;
   	n /= 10;
   	b = n % 10;
   	n /= 10;
   	c = n % 10;
   	n /= 10;
   	d = n % 10;
   	n /= 10;
   	
   	sum = a + b + c + d;
   	printf("tong la: %d",sum);
   	
   	return 0;
}

