#include <stdio.h>
#include <math.h>  // Thu vi?n dùng cho hàm sqrt()

int main() {
    int a, b;
    float S;

    printf("Nhap a = ");
    scanf("%d", &a);
    printf("Nhap b = ");
    scanf("%d", &b);

    if (a > 0 && b > 0) {
        S = sqrt(a + sqrt(b + 1)) + sqrt(b + sqrt(a * a + b * b));
        printf("S = %.2f\n", S);  // In ra 2 ch? s? th?p phân
    } else {
        printf("a va b phai la so nguyen duong!\n");
    }

    return 0;
}

