#include <stdio.h>

int main() {
    int n;        // s? nguyên 4 ch? s?
    int a, b, c, d; // các ch? s?
    int tong;

    printf("Nhap mot so nguyen co 4 chu so: ");
    scanf("%d", &n);

    // Tách t?ng ch? s?
    a = n / 1000;          // ch? s? hàng nghìn
    b = (n / 100) % 10;    // ch? s? hàng tram
    c = (n / 10) % 10;     // ch? s? hàng ch?c
    d = n % 10;            // ch? s? hàng don v?

    tong = a + b + c + d;  // Tính t?ng các ch? s?

    printf("Tong cac chu so = %d\n", tong);

    return 0;
}
