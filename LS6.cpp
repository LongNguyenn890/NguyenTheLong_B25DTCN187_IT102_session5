#include<stdio.h>
int main () {
	char op;
	float a,b;
	printf("Nhap 2 so thuc: ");
	scanf("%f %f",&a, &b);
	fflush(stdin);
	printf("Nhap toan tu: ");
	op = getchar();
	switch (op) {
		case '+':
			printf(" %f + %f = %f",a,b,a+b);
			break;
		case '-':
			printf(" %f - %f = %f",a,b,a-b);
			break;
		case '*':
			printf(" %f * %f = %f",a,b,a*b);
			break;
		case '/':
			if (b == 0) {
				printf("Khong the chia cho 0");
			}
			else {
				printf(" %f / %f = %f",a,b,a/b);
			}
			break;
		default:
			printf("Toan tu khong hop le");
	}
	return 0;
}
