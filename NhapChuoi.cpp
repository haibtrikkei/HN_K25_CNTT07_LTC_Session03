#include <stdio.h>
int main(){
	char hoten[50], quequan[200];	
	
	printf("Nhap vao ho ten cua ban: ");
	gets(hoten);
	printf("Nhap vao que quan: ");
	gets(quequan);
	
	printf("Chao ban: %-30s", hoten);
	printf("\nQue quan: %-100s", quequan);
}
