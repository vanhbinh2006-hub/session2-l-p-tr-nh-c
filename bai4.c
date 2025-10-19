#include <stdio.h>

int main() {
    // Khai bao va khoi tao chieu dai va chieu rong
    int chieuDai = 10;
    int chieuRong = 5;

    // Tinh chu vi va dien tich
    int chuVi = 2 * (chieuDai + chieuRong);
    int dienTich = chieuDai * chieuRong;

    // In ket qua
    printf("Chieu dai: %d\n", chieuDai);
    printf("Chieu rong: %d\n", chieuRong);
    printf("Chu vi hinh chu nhat: %d\n", chuVi);
    printf("Dien tich hinh chu nhat: %d\n", dienTich);

    return 0;
}

