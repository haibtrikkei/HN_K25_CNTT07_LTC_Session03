#include <stdio.h>
int main(){
	int so_ctd, so_ctc;
	int tong_so_dien;
	double muc1,muc2,muc3,muc4;
	
	printf("Nhap so cong to dau: ");
	scanf("%d", &so_ctd);
	printf("Nhap so cong to cuoi: ");
	scanf("%d", &so_ctc);
	printf("Nhap muc tinh 1: ");
	scanf("%lf", &muc1);
	printf("Nhap muc tinh 2: ");
	scanf("%lf", &muc2);
	printf("Nhap muc tinh 3: ");
	scanf("%lf", &muc3);
	printf("Nhap muc tinh 4: ");
	scanf("%lf", &muc4);
	
	tong_so_dien = so_ctc - so_ctd;
	
	printf("\nSo cong to dau: %d", so_ctd);
	printf("\nSo cong to cuoi: %d", so_ctc);
	printf("\nTong so dien da dung: %d", tong_so_dien);
	printf("\nMuc tinh tien  dien 1: %.2lf", muc1);
	printf("\nMuc tinh tien  dien 2: %.2lf", muc2);
	printf("\nMuc tinh tien  dien 3: %.2lf", muc3);
	printf("\nMuc tinh tien  dien 4: %.2lf", muc4);
}
