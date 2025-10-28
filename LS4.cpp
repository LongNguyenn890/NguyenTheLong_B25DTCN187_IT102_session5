#include<stdio.h>
int main() {
	float a;
	printf("So tien (trieu dong): ");
	scanf("%f", &a);
	if ( a <= 5 ) {
		printf("Thue thu nhap phai dong: %.2f", a * 5 / 100);
	}
	else if ( a <= 10) {
		printf("Thue thu nhap phai dong: %.2f", a * 10 / 100);	
	}
	else {
		printf("Thue thu nhap phai dong: %.2f", a * 15 / 100);	
	}
	return 0;
}
