#include <stdio.h>
int main(){
    int kWh, loai; //khai bao so dien va loai ho gia dinh
    float muc_tien = 0, phu_phi = 0, tien_dien = 0;
    printf("Nhap so dien tieu thu trong thang (kWh): ");
    scanf("%d", &kWh);

    printf("Nhap loai ho tieu thu (1: Kinh doanh, 2: Gia dinh, 3: San xuat): ");
    scanf("%d", &loai);
    if (kWh <= 50) {
        muc_tien = kWh * 1500;
    } else if (kWh <= 100) {
        muc_tien = 50 * 1500 + (kWh - 50) * 2000;
    } else if (kWh <= 200) {
        muc_tien = 50 * 1500 + 50 * 2000 + (kWh - 100) * 2500;
    } else {
        muc_tien = 50 * 1500 + 50 * 2000 + 100 * 2500 + (kWh - 200) * 3000;
    }

    switch (loai) {
        case 1:
            phu_phi = muc_tien * 0.10;
            break;
        case 2:
            phu_phi = muc_tien * 0.05;
            break;
        case 3:
            phu_phi = muc_tien * 0.08;
            break;
        default:
            printf("Loai ho khong hop le.\n");
            return 1;
    }

    tien_dien = muc_tien + phu_phi;

    printf("Tien dien phai tra la: %.0f VND\n", tien_dien);



    return 0;
    
}
