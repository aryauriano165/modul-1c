#include <stdio.h>

int main() {
    int a = 400000;
    int b = 350000;

    int operasi1 = (int)(a - (a * (13.0 / 100)));
    int operasi2 = (int)(b - (b * (21.0 / 100)));

    printf("Harga sepatu A adalah  %d\n", a);
    printf("Harga sepatu B adalah  %d\n", b);
    printf("Sepatu A mendapat diskon 13%% sehingga harganya menjadi %d\n", operasi1);
    printf("Sepatu B mendapat diskon 21%% sehingga harganya menjadi %d\n", operasi2);

    return 0;
}
