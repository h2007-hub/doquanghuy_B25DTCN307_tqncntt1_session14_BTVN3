#include <stdio.h>

int tinhTong(int a, int b) {
    return a + b;
}

int main() {
    int x, y, kq;

    printf("Nhap 2 so nguyen: ");
    scanf("%d %d", &x, &y);

    kq = tinhTong(x, y);

    printf("Tong = %d\n", kq);

    return 0;
}

