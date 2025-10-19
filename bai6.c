#include <stdio.h>

int main() {
    // Khai bao va khoi tao cac bien
    int a = 4;
    int b = 5;
    int c = 2;
    int d = 1;

    // Tinh bieu thuc: A = a * b - 2 * c + 3 * (a - d)
    int A = a * b - 2 * c + 3 * (a - d);

    // In ket qua
    printf("Gia tri cua bieu thuc A = a * b - 2 * c + 3 * (a - d) la: %d\n", A);

    return 0;
}

