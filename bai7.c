#include <stdio.h>

int main() {
    // Khai bao va khoi tao bien
    int so = 12345;

    // Tach tung chu so su dung chia va chia du
    int chuSo1 = so / 10000;             // ch? s? hàng ch?c nghìn
    int chuSo2 = (so / 1000) % 10;       // hàng nghìn
    int chuSo3 = (so / 100) % 10;        // hàng tram
    int chuSo4 = (so / 10) % 10;         // hàng ch?c
    int chuSo5 = so % 10;                // hàng don v?

    // Tinh tong cac chu so
    int tong = chuSo1 + chuSo2 + chuSo3 + chuSo4 + chuSo5;

    // In ket qua
    printf("So: %d\n", so);
    printf("Cac chu so: %d, %d, %d, %d, %d\n", chuSo1, chuSo2, chuSo3, chuSo4, chuSo5);
    printf("Tong cac chu so: %d\n", tong);

    return 0;
}


