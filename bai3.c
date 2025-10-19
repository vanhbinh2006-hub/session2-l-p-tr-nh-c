#include <stdio.h>

int main() {
    // Khai bao va khoi tao hai bien nguyen
    int a = 20;
    int b = 5;

    // Tinh toan cac phep toan co ban
    int tong = a + b;       // Tong cua hai so
    int hieu = a - b;       // Hieu cua hai so
    int tich = a * b;       // Tich cua hai so
    int thuong = a / b;     // Thuong cua hai so (chia lay nguyen)

    // In ket qua
    printf("Tong: %d + %d = %d\n", a, b, tong);
    printf("Hieu: %d - %d = %d\n", a, b, hieu);
    printf("Tich: %d * %d = %d\n", a, b, tich);
    printf("Thuong: %d / %d = %d\n", a, b, thuong);

    return 0;
}

