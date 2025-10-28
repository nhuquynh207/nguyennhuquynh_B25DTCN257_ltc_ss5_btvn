#include <stdio.h>
int main (){
	double thu_nhap;
	printf("Thu nhap 1 thang (trieu dong):");
	scanf("%lf",&thu_nhap);
	printf("Ban co thu nhap la:%.0lf ",thu_nhap);
	double thue;
	if (thu_nhap<0){
		printf("Ban chua lam ra tien");
	}else{
		if (thu_nhap<=5000000){
			thue=thu_nhap*5/100;
		    printf("Thue thu nhap phai dong:%.0lf",thue);
		}else if (thu_nhap<=10000000){
			thue=thu_nhap*10/100;
			printf("Thue thu nhap phai dong:%.0lf",thue);
		}else {
			thue=thu_nhap*15/100;
			printf("Thue thu nhap phai dong:%.0lf",thue);
	}
	
	}
}

