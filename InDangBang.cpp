#include <stdio.h>
#include <string.h>
int main(){
	int masv1, namsinh1;
	char hoten1[50], gioitinh1[5],quequan1[100], lophoc1[50];
	
	int masv2, namsinh2;
	char hoten2[50], gioitinh2[5],quequan2[100], lophoc2[50];
	
	int masv3, namsinh3;
	char hoten3[50], gioitinh3[5],quequan3[100], lophoc3[50];
	
	//hoten = "Nguyen Van Binh";  -> khong duoc
	
	masv1 = 1;
	strcpy(hoten1,"Nguyen Van Binh");
	strcpy(gioitinh1,"Nam");
	namsinh1 = 2007;
	strcpy(quequan1,"Thanh Oai - Ha Noi");
	strcpy(lophoc1,"K25 - CNTT07");
	
	masv2 = 2;
	strcpy(hoten2,"Tran Thi Lan");
	strcpy(gioitinh2,"Nu");
	namsinh2 = 2007;
	strcpy(quequan2,"Pho Yen - Thai Nguyen");
	strcpy(lophoc2,"K25 - CNTT07");
	
	masv3 = 3;
	strcpy(hoten3,"Le Manh Hung");
	strcpy(gioitinh3,"Nam");
	namsinh3 = 2007;
	strcpy(quequan3,"Y Yen - Nam Dinh");
	strcpy(lophoc3,"K25 - CNTT07");
	
	printf("\n----------------------------------------------------------------------------------------------------");
	printf("\n|%-5s|%-20s|%-10s|%-8s|%-30s|%-20s|","MSV","Ho va Ten","Gioi tinh", "Nam sinh", "Que quan", "Lop hoc");
	printf("\n----------------------------------------------------------------------------------------------------");
	printf("\n|%-5d|%-20s|%-10s|%-8d|%-30s|%-20s|",masv1,hoten1,gioitinh1, namsinh1, quequan1, lophoc1);
	printf("\n----------------------------------------------------------------------------------------------------");
	printf("\n|%-5d|%-20s|%-10s|%-8d|%-30s|%-20s|",masv2,hoten2,gioitinh2, namsinh2, quequan2, lophoc2);
	printf("\n----------------------------------------------------------------------------------------------------");
	printf("\n|%-5d|%-20s|%-10s|%-8d|%-30s|%-20s|",masv3,hoten3,gioitinh3, namsinh3, quequan3, lophoc3);
	printf("\n----------------------------------------------------------------------------------------------------");	
	printf("\n\n\n\n");
}
