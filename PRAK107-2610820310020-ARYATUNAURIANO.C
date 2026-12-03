#include <stdio.h>

int main() {
    int a = 4;
    int b = 5;
    int c = 7;
    int harga = 85000;

    int keliling = a + b + c;
    int totalharga = keliling * harga;

    printf("Panjang sisi segitiga berturut-turut adalah %d , %d , %d\n", a, b, c);
    printf("Keliling Tanah Pak Dengklek adalah %d\n", keliling);
    printf("Harga tanah Per Meter adalah %d\n", harga);
    printf("Jawaban :\n");
    printf("Biaya yang diperlukan Pak Dengklek adalah : Rp %d\n", totalharga);

    return 0;
}
