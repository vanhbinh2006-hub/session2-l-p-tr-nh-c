#include <stdio.h>
#include <math.h>  // Thu vien de dung sqrt()

int main() {
    // Khai bao va khoi tao cac bien
    int a = 2;
    int b = 3;
    int c = 1;

    // Tinh bieu thuc A = a^3 + b^2 + 2c + sqrt(a + b - c)
    double A = pow(a, 3) + pow(b, 2) + 2 * c + sqrt(a + b - c);

    // In ket qua
    printf("Gia tri cua bieu thuc A = a^3 + b^2 + 2c + sqrt(a + b - c) la: %.2f\n", A);

    return 0;
}

