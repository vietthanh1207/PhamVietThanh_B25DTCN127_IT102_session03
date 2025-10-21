#include <stdio.h>
int main(){
	float n;
	
	printf("Nhap vao mot so nguyen duong n>1:");
	printf("\nSo nguyen duong n=");
	scanf("%f",&n);
	
	printf("Gia tri cua bieu thuc la A=%.5f",1/((n-1)*n) + 1/(n*(n+1)) + 1/((n+1)*(n+2)));
	
	return 0;
}
