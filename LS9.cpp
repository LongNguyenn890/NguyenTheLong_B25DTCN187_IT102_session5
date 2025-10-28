#include<stdio.h>
int main() {
	float he_so_luong, luong;
	int ngay_cong,chuc_vu;
	int phu_cap = 0;
	printf("Nhap he so luong: ");
	scanf("%f",&he_so_luong);
	printf("Nhap so ngay cong: ");
	scanf("%d",&ngay_cong);
	printf("Chuc vu: (1 - 3) \n");
	printf("1.Nhan vien \n");
	printf("2.To truong \n");
	printf("3.Quan ly \n");
	printf("Chon chuc vu: ");
	scanf("%d",&chuc_vu);
	
	switch (chuc_vu) {
		case 1: phu_cap = 500000; break;
		
		case 2: phu_cap = 1000000; break;
		
		case 3: phu_cap = 2000000; break;
		
		default:
			printf("Chon sai");
		break;
	}
	luong = ngay_cong * 1600000 * he_so_luong + phu_cap;
	if (ngay_cong < 26) {
		printf("Tong luong: %.0f VND",luong);
	}
	else {
		luong = luong + 200000 * (ngay_cong - 26);
		printf("Tong luong: %.0f VND",luong);
	}
	return 0;
}
