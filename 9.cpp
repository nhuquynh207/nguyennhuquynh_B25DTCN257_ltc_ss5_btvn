#include <stdio.h>
int main() {
    float he_so_luong;
    int so_ngay_cong;
    int chuc_vu;
    float phu_cap = 0;
    float luong = 0;
    float thuong=200000;

    printf("Nhap he so luong: ");
    scanf("%f", &he_so_luong);

    printf("Nhap so ngay cong trong thang: ");
    scanf("%d", &so_ngay_cong);

    printf("Nhap chuc vu (1: Nhan vien, 2: To truong, 3: Quan ly): ");
    scanf("%d", &chuc_vu);

    switch (chuc_vu) {
        case 1:
            phu_cap = 500000.0f;
            break;
        case 2:
            phu_cap = 1000000.0f;
            break;
        case 3:
            phu_cap = 2000000.0f;
            break;
        default:
            printf("Chuc vu khong hop le!\n");
            return 1; 
    }
    if (so_ngay_cong>26){
    	thuong=200000;
	}else {
		thuong=0;
	}
    luong=so_ngay_cong*160000*he_so_luong+phu_cap+thuong;


    printf("\n--- Ket qua ---\n");
    printf("So ngay cong: %d\n", so_ngay_cong);
    printf("Tong luong: %.0f VND\n", luong);

    return 0;
}

