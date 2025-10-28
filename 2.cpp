#include <stdio.h>
int main (){
	float a,b; //nhap vao hai so thuc a va b
	printf("Nhap vao so thu nhat:");
	scanf("%f",&a);
	printf("Nhap so thu hai:");
	scanf("%f",&b);
	
	if (a==0){
		if (b==0){
			printf("Phuong trinh co vo so nghiem");
		}else {
			printf("Phuong trinh vo nghiem");
		}		
	}else if (a!=0){
		float x;
		x=-b/a;
		printf("Phuong trinh co nghiem x=%.2f",x);
		
	}
	return 0;
}

