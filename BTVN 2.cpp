#include <stdio.h>

int main() {
    float celsius, fahrenheit; // Khai báo bi?n

    printf("Nhap nhiet do (do C): ");
    scanf("%f", &celsius); // Nh?p nhi?t ð? Celsius t? bàn phím

    fahrenheit = celsius * 9 / 5 + 32; // Công th?c chuy?n ð?i

    printf("Nhiet do tuong ung la: %.2f do F\n", fahrenheit); // Hi?n th? k?t qu?

    return 0;
}
