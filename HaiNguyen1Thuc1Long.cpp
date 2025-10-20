#include <stdio.h>
int main(){
	int a1, a2;
	float b;
	long c1,c2;
	
	printf("Nhap so nguyen a1: ");
	scanf("%d", &a1);
	printf("Nhap so nguyen a2: ");
	scanf("%d", &a2);
	
	printf("Nhap so thuc b: ");
	scanf("%f", &b);
	
	printf("Nhap so long c1: ");
	scanf("%ld", &c1);
	printf("Nhap so long c2: ");
	scanf("%ld", &c2);
	
	printf("\nSo nguyen a1 = %d, so nguyen a2 = %d",a1,a2);
	printf("\nSo thuc b = %.2f",b);
	printf("\nSo long c1 = %ld, so long c2 = %ld",c1,c2);
}
