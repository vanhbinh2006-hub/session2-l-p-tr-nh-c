#include <stdio.h>
#include <math.h>

int main() {
    double a, b, c, S;

    // Nh?p giá tr? cho a, b, c
    printf("Nhap a, b, c: ");
    scanf("%lf %lf %lf", &a, &b, &c);

    // Tính giá tr? bi?u th?c
    S = sqrt(a * a + b * b) / (c + 1) + (a * b) / c - sqrt(fabs(a - b) + c * c);

    // Xu?t k?t qu?
    printf("Gia tri S = %.2lf\n", S);

    return 0;
}

