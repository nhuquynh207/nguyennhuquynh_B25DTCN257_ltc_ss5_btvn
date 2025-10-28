#include <stdio.h>
int main (){
	float dtb;
	printf("Nhap diem trung binh:");
	scanf("%f",&dtb);
	
	if (dtb<0 || dtb>10) {
		printf("\nDiem khong hop le,vui long nhap lai");
	}else if (dtb>=8){
		printf("\nHoc luc gioi");
	}else if (dtb>=6.5){
		printf("\nHoc luc kha");
	}else if (dtb>=5){
		printf("\nHoc luc trung binh");
	}else {
		printf("\nHoc luc yeu");
	}
	return 0;
}

