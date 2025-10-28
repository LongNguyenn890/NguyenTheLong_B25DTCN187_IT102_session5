#include<stdio.h>
int main() {
	float so_dien;
	int n,tien_bac_thang,tien_dien;
	printf("Nhap so dien tieu thu (kWh): ");
	scanf("%f",&so_dien);
	printf("Loai ho tieu dung:(1-3)\n");
	printf("1.Ho gia dinh \n");
	printf("2.Ho kinh doanh \n");
	printf("3.Ho san xuat \n");
	printf("Chon ho: ");
	scanf("%d",&n);
	float phu_phi = 0;
	if (0<=so_dien && so_dien<=50) {
		tien_bac_thang = so_dien * 1500;
	}
	else if (so_dien<=100) {
		tien_bac_thang =  50 * 1500 + (so_dien - 50) * 2000;
	}
	else if (so_dien<200) {
		tien_bac_thang = 50 * 1500 + 50 * 2000 + (so_dien - 100) * 2500;
	}
	else {
		tien_bac_thang = 50 * 1500 + 50 * 2000 + 100 * 2500 + (so_dien - 200) * 3000;
	}
	switch (n) {
		case 1:
			phu_phi = 0.05;
		break;
		case 2:
			phu_phi = 0.1;
		break;
		case 3:
			phu_phi = 0.08;
		break;	
	}
	tien_dien = tien_bac_thang + tien_bac_thang * phu_phi;
	printf("Tien dien = %d (VND)",tien_dien);
	return 0;
}
