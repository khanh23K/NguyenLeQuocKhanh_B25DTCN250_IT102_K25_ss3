#include <stdio.h>
int main(){
	float diem_toan, diem_van, diem_anh;
	float tong_diem, diem_trung_binh;
	
	printf("diem toan: ");
	scanf("%f",&diem_toan);
	printf("diem van: ");
	scanf("%f",&diem_van);
	printf("diem anh: ");
	scanf("%f",&diem_anh);
	
	tong_diem =diem_toan + diem_van + diem_anh;
    diem_trung_binh = tong_diem / 3;
	
	printf("\ntong diem: %.2f",tong_diem);
	printf("\ndiem trung binh: %.2f",diem_trung_binh);
	
	
	return 0;
}

