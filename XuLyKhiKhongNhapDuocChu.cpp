#include <stdio.h>
int main(){
	int currentYear;
	char yearDescription[100];
	
	printf("Nhap nam hien tai: ");
	scanf("%d", &currentYear);
	printf("Nhap thong tin mo ta: ");
	fflush(stdin); //Xoa bo nho dem khi dang dung ham scanf roi den ham gets() hoac getchar()
	gets(yearDescription);
	
	printf("\nNam hien tai: %d", currentYear);
	printf("\nMo ta: %s", yearDescription);
}
