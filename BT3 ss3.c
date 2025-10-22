#include <stdio.h>
#include <math.h>
int main(){
	float chu_vi;
	float dien_tich;
	float r;
	
	
	printf("nhap ban kinh:");
	scanf ("%f",&r);
	chu_vi = 2 * M_PI * r;
	dien_tich = M_PI * r * r;
	printf("\n chu vi: %.2f",chu_vi);
	printf("\n dien tich: %.2f",dien_tich);
	
	
	return 0;
	
}

