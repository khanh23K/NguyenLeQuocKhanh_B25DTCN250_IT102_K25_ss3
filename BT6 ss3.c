#include <stdio.h>
#include <math.h>
int main(){
	float do_dai_canh_day;
	float chieu_cao;
	
	printf("nhap do dai canh day: ");
	scanf("%f",&do_dai_canh_day);
	printf("nhap chieu cao: ");
	scanf("%f",&chieu_cao);
	
	float dien_tich_tam_giac = (1.0/2.0) * do_dai_canh_day * chieu_cao;
	printf("Dien tich tam giac: %.2f",dien_tich_tam_giac);
	
	
	return 0 ;
	
	
	
}

