#include <stdio.h>

int main() {
    // Khai bao va khoi tao 2 bien so nguyen va 1 bien thuc
    int soNguyen1 = 7;
    int soNguyen2 = 3;
    float soThuc = 4.5;

    // Tinh tong cua ca 3 so, luu vao bien float
    float tongFloat = soNguyen1 + soNguyen2 + soThuc;

    // Tinh tong nguyen cua 3 so, luu vao bien int (lam tron xuong)
    int tongInt = soNguyen1 + soNguyen2 + (int)soThuc;

    // In ket qua
    printf("Tong (float): %d + %d + %.1f = %.2f\n", soNguyen1, soNguyen2, soThuc, tongFloat);
    printf("Tong (int): %d + %d + (int)%.1f = %d\n", soNguyen1, soNguyen2, soThuc, tongInt);

    return 0;
}

