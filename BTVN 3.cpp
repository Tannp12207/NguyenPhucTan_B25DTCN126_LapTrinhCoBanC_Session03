#include <stdio.h>
#include <math.h> // d? dùng h?ng s? M_PI

int main() {
    double r, chuVi, dienTich;

    printf("Nhap ban kinh hinh tron: ");
    scanf("%lf", &r); // Nh?p bán kính (ki?u double)

    chuVi = 2 * M_PI * r;          // Tính chu vi
    dienTich = M_PI * r * r;       // Tính di?n tích

    printf("Chu vi = %.2lf\n", chuVi);       // In ra 2 ch? s? th?p phân
    printf("Dien tich = %.2lf\n", dienTich);

    return 0;
}
