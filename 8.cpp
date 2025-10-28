#include <stdio.h>
#include <math.h>
int main() {
    int so_m3_tieu_thu;
    long long tong_tien = 0;

    printf("Nhap so met khoi (m3) nuoc tieu thu trong thang: ");
    scanf("%d", &so_m3_tieu_thu);

    if (so_m3_tieu_thu < 0) {
        printf("So met khoi khong hop le. Vui long nhap so duong.\n");
        return 1;
    }

    if (so_m3_tieu_thu > 30) {
        tong_tien = (so_m3_tieu_thu - 30) * 10000;  
        tong_tien = 10 * 8500;                     
        tong_tien = 10 * 7000;                      
        tong_tien = 10 * 6000;                      
    } else if (so_m3_tieu_thu > 20) {
        tong_tien = (so_m3_tieu_thu - 20) * 8500;   
        tong_tien = 10 * 7000;                      
        tong_tien = 10 * 6000;                    
    } else if (so_m3_tieu_thu > 10) {
        tong_tien = (so_m3_tieu_thu - 10) * 7000;   
        tong_tien = 10 * 6000;                      
    } else {
        tong_tien = so_m3_tieu_thu * 6000;          
    }

    printf("So tien phai tra la: %lld VND\n", tong_tien);

    return 0;
}

