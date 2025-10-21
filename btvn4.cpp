#include<stdio.h>
int main (){
	float a,b,c;
	
	printf("diem toan:");
	scanf("%f",&a); 
	printf("diem van:");
	scanf("%f",&b); 
	printf("diem anh:");
	scanf("%f",&c); 
	
	printf("tong diem:%.2f",a+b+c); 
	printf("\ndiem trung binh:%.2f",(a+b+c)/3); 
	
	return 0; 
} 
