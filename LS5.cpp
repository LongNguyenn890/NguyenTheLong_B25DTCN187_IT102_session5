#include<stdio.h>
int main() {
	int age;
	int tien_ve = 20000;
	printf("Nhap tuoi: ");
	scanf("%d", &age);
	if (age < 1) {
		printf("Tuoi khong hop le");
	}
	else if (age <= 6) {
		printf("So tien ve: %.0f (VND)", tien_ve * 0);
	}
	else if (age <= 18) {
		printf("So tien ve: %.0f (VND)", tien_ve * 0.5);
	}
	else if ( age <= 60) {
		printf("So tien ve: %.0f (VND)", tien_ve);
	}
	else {
		printf("So tien ve: %.0f (VND)", tien_ve * 0.7);
	}

	return 0;
}
