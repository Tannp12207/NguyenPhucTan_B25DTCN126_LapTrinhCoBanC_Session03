#include <stdio.h>
#include <math.h> // d? dùng hàm sqrt()

int main() {
    float a, b, S;

    printf("Nhap a = ");
    scanf("%f", &a);

    printf("Nhap b = ");
    scanf("%f", &b);

    if (a > 0 && b > 0) {
        S = (sqrt(a * a + b * b) / (a + b)) + ((sqrt(a) + sqrt(b)) / (a * b));
        printf("S = %.2f\n", S); // in ra 2 ch? s? th?p phân
    } else {
        printf("a va b phai lon hon 0!\n");
    }

    return 0;
}
