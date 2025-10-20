#include <stdio.h>

int main() {
    int n;        // s? nguyên có 4 ch? s?
    int a, b, c, d; // các ch? s? tách ra
    int nghichDao;

    printf("Nhap mot so nguyen co 4 chu so: ");
    scanf("%d", &n);

    // Tách t?ng ch? s?
    a = n / 1000;          // hàng nghìn
    b = (n / 100) % 10;    // hàng tram
    c = (n / 10) % 10;     // hàng ch?c
    d = n % 10;            // hàng don v?

    // T?o s? ngh?ch d?o
    nghichDao = d * 1000 + c * 100 + b * 10 + a;

    printf("So nghich dao la: %d\n", nghichDao);

    return 0;
}
