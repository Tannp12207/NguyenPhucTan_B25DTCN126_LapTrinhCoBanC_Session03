#include <stdio.h>

int main() {
    char ten[100]; // Khai báo chu?i d? luu tên ngu?i dùng
    
    printf("Nhap ten cua ban: ");
    fgets(ten, sizeof(ten), stdin); // Nh?p tên t? bàn phím, k? c? có d?u cách
    
    printf("Xin chao %s", ten); // In ra l?i chào kèm tên
    
    return 0;
}
