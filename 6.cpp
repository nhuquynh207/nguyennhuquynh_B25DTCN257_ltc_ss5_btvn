#include <stdio.h>

int main() {
    double a, b, ket_qua;
    char toan_tu;

    printf("Nhap so thuc a: ");
    scanf("%lf", &a);
    printf("Nhap so thuc b: ");
    scanf("%lf", &b);

    printf("Nhap mot toan tu (+, -, *, /): ");
    scanf(" %c", &toan_tu);


    switch (toan_tu) {
        case '+':
            ket_qua = a + b;
            printf("Ket qua: %.2lf + %.2lf = %.2lf\n", a, b, ket_qua);
            break;
        case '-':
            ket_qua = a - b;
            printf("Ket qua: %.2lf - %.2lf = %.2lf\n", a, b, ket_qua);
            break;
        case '*':
            ket_qua = a * b;
            printf("Ket qua: %.2lf * %.2lf = %.2lf\n", a, b, ket_qua);
            break;
        case '/':
            if (b == 0) {
                printf("Loi: Khong the chia cho 0\n");
            } else {
                ket_qua = a / b;
                printf("Ket qua: %.2lf / %.2lf = %.2lf\n", a, b, ket_qua);
            }
            break;
        default:
            printf("Loi: Toan tu khong hop le\n");
            break;
    }

    return 0;
}


