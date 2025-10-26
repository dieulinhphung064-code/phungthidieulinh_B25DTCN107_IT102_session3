#include<stdio.h>

int main(){
 	float math_score , literature_score , english_score;       
    float sum , average;   

    // nhap diem tu ban phim
    printf("nhap diem toan: ");
    scanf("%f", &math_score);

    printf("nhap diem van: ");
    scanf("%f", &literature_score);

    printf("nhap diem Anh: ");
    scanf("%f", &english_score);

    // tinh tong va trung binh
    sum = math_score + literature_score + english_score;
   	average = sum / 3;

    // hien thi ket qua voi 2 chu so thap phan
    printf("tong diem: %.2f\n", sum);
    printf("diem trung binh: %.2f\n", average);

	return 0;
}
