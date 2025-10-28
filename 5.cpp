#include <stdio.h>
int main(){
	int age;
	printf("Nhap vao tuoi cua hanh khach:");
	scanf("%d",&age);
	
	if (age<=0) {
		printf("Tuoi nhap vao khong dung");
	}else {
		double deFaultPrice=20000;
		double ticket;
		
		if (age<=6){
			ticket=0;
		}else if (age<=18){
			ticket=deFaultPrice*50/100;
		}else if (age<=60){
			ticket=deFaultPrice*100/100;
		}else {
			ticket=deFaultPrice*70/100;
		}
		printf("Hanh khach %d tuoi,gia ve can tra la %.0lf VND",age,ticket);
	}
}

