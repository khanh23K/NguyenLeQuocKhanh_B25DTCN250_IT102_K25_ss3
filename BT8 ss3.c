#include <stdio.h>
int main(){
	int so_nguyen, ban_sao;
	int so_nghich_dao = 0;
	
	printf("nhap mot so co 4 so nguyen: ");
	scanf("%d",&so_nguyen);
	
	ban_sao = so_nguyen;
	while (ban_sao!=0){
	
		int chu_so = ban_sao % 10;
		
			so_nghich_dao = so_nghich_dao * 10 + chu_so;
			
			ban_sao = ban_sao / 10;
			}		
	printf("So nghich dao: %d ",so_nghich_dao);
	
	return 0;
}

