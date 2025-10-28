#include<stdio.h>
int main() {
	int V,gia1,gia2,gia3,gia4;
	printf("Nhap so met khoi nuoc tieu thu: ");
	scanf("%d", &V);
	gia1 = 6000;
	gia2 = 7000;
	gia3 = 8500;
	gia4 = 10000;
	if (V<0) {
		printf("Khong hop le");
	}
	else if (V <= 10) {
		printf("Tong tien = %d VND", V * gia1);
	}
	else if (V <= 20) {
		printf("Tong tien = %d VND", 10 * gia1 + (V - 10) * gia2 );
	}
	else if (V<=30) {
		printf("Tong tien = %d VND", 10 * gia1 + 10 * gia2 + (V-20) * gia3);
	}
	else {
		printf("Tong tien = %d VND", 10 * gia1 + 10 * gia2 + 10 * gia3 + (V - 30) * gia4);
	}
	return 0;
}
