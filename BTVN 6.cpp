#include <stdio.h>

int main() {
    float day, cao, dientich;  // Khai báo bi?n

    printf("Nhap do dai canh day: ");
    scanf("%f", &day);

    printf("Nhap chieu cao: ");
    scanf("%f", &cao);

    dientich = (day * cao) / 2;  // Công th?c tính di?n tích tam giác

    printf("Dien tich tam giac = %.2f\n", dientich);  // In 2 ch? s? sau d?u ph?y

    return 0;
}

