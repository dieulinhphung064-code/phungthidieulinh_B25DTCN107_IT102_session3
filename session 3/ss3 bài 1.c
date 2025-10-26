#include<stdio.h>

int main(){
	char name[100]; // khai bao bien de luu ten
	printf("nhap ten cua ban: ");
	 // su dung fgets de chuoi co khoang trang
    fgets(name, sizeof(name), stdin);
    printf("Xin chào %s\n", name);
	
	return 0;
}
