#include <stdio.h>

int main() {
    float toan, van, anh;     // 3 bi?n luu di?m
    float tong, trungBinh;   // bi?n t?ng và trung bình

    printf("Nhap diem Toan: ");
    scanf("%f", &toan);

    printf("Nhap diem Van: ");
    scanf("%f", &van);

    printf("Nhap diem Anh: ");
    scanf("%f", &anh);

    tong = toan + van + anh;                // Tính t?ng
    trungBinh = tong / 3;                   // Tính trung bình

    printf("Tong diem = %.2f\n", tong);     // In 2 ch? s? sau d?u ph?y
    printf("Diem trung binh = %.2f\n", trungBinh);

    return 0;
}
