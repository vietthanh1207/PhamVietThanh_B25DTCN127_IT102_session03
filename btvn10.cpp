#include <stdio.h>
#include <math.h>
int main(){
	float  a,b;
	
	printf("\nSo nguyen duong a = ");
	scanf("%f",&a);
	printf("So nguyen duong b = ");
	scanf("%f",&b);

	printf("Gia tri cua bieu thuc la S = %.2f",	sqrt(a+sqrt(b+1)) + sqrt(b+sqrt(pow(a,2)+pow(b,2))));
	
	return 0;
}
