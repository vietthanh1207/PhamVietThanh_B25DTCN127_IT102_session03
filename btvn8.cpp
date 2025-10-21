#include <stdio.h>
int main(){
	int a,b; 
	
	printf("hay nhap mot so nguyen co 4 chu so:");
	scanf("%d",&a);
	b = (a/1000) + (a/100%10)*10 + (a/10%10)*100 + (a%10)*1000;
	printf("So nghich dao la:%d",b);
	
	return 0;
}
