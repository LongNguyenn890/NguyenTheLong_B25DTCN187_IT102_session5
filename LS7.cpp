#include<stdio.h>
int main() {
	char ch;
	printf("Nhap mot ki tu: ");
	scanf("%c", &ch);
	if (ch>=65 && ch<=90) {
		ch = ch + 32;
		printf("%c",ch);
	}
	else if (ch>=97 && ch<=122) {
		ch = ch - 32;
		printf("%c",ch);
	}
	else {
		printf("Khong phai chu cai");
	}
	return 0;
}
