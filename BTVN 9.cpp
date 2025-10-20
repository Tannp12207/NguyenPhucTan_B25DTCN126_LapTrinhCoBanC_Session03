#include <stdio.h>

int main() {
    int n;
    float A;

    printf("Nhap n (>1): ");
    scanf("%d", &n);

    if (n > 1) {
        A = 1.0 / ((n - 1) * n)
          + 1.0 / (n * (n + 1))
          + 1.0 / ((n + 1) * (n + 2));

        printf("A = %.5f\n", A);  // In ra 5 ch? s? th?p phân
    } else {
        printf("n phai lon hon 1!\n");
    }

    return 0;
}
