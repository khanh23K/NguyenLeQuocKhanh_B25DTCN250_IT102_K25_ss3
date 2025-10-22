#include <stdio.h>
int main(){
	int n;
	
	printf("nhap mot so co 4 so nguyen: ");
	scanf("%d",&n);
	int tong= (n / 1000)
		+ (n / 100 % 10)
		+ (n / 10 % 10)
		+ (n % 10);
	printf("tong cua chu so: %d",tong);
	
	
	
	return 0;
	
}

