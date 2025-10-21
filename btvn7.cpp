#include <stdio.h>
int main(){
	int a;
	int tong;
	
	printf("Nhap so nguyen co 4 chu so:");
	scanf("%d",&a);
	tong = (a/1000) + (a/100%10) + (a/10%10) + (a%10);
	
	printf("Tong cac chu so = %d",tong);
	
	return 0;
} 
