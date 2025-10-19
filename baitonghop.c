#include <stdio.h>
#include <math.h>

int main() {
    // Khai báo bi?n
    double a, b, c, S;

    // Nh?p giá tr? cho a, b, c
    printf("Nhap gia tri a: ");
    scanf("%lf", &a);
    printf("Nhap gia tri b: ");
    scanf("%lf", &b);
    printf("Nhap gia tri c: ");
    scanf("%lf", &c);

    // Tính toán bi?u th?c
    S = (pow(a, 2) + sqrt(pow(b, 2) + 4 * a * c)) / (2 * a)
        - (pow(b, 3) / pow(c, 2))
        + sqrt(fabs(a - b));

    // Xu?t k?t qu?
    printf("Ket qua S = %.4lf\n", S);

    return 0;
}

