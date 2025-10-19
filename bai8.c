#include <stdio.h>

int main() {
    // Khoi tao bien so
    int so = 12345;
    int daoNguoc = 0;

    // Bien tam de giu gia tri ban dau cua so
    int tam = so;

    // Lap de dao nguoc cac chu so
    while (tam > 0) {
        int chuSoCuoi = tam % 10;               // Lay chu so cuoi
        daoNguoc = daoNguoc * 10 + chuSoCuoi;   // Them vao ket qua dao nguoc
        tam = tam / 10;                         // Bo chu so cuoi
    }

    // In ket qua
    printf("So goc: %d\n", so);
    printf("So dao nguoc: %d\n", daoNguoc);

    return 0;
}

