#include <stdio.h>
int main(){
	char clubName[50], coachName[50];
	int totalPlayer;
	char countryName[30];
	
	printf("Nhap vao ten doi bong: ");
	gets(clubName);
	printf("Nhap vao ten huan luyen vien: ");
	gets(coachName);
	printf("Nhap vao tong so cau thu: ");
	scanf("%d", &totalPlayer);
	printf("Nhap vao ten quoc gia: ");
	fflush(stdin);
	gets(countryName);
	
	printf("\nTen doi bong: %s", clubName);
	printf("\nTen huan luyen vien: %s", coachName);
	printf("\nTong so cau thu: %d", totalPlayer);
	printf("\nTen quoc gia: %s", countryName);
}
