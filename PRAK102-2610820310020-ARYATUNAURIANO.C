#include <stdio.h>

int main() {
    int x = 4;
    int y = 8;
    int z = 3;

    double operasi = (double)(x * y) / z;
    printf("x = %d\n", x);
    printf("y = %d\n", y);
    printf("z = %d\n", z);
    printf("Jumlah variabel tersebut adalah %.6f\n", operasi);

    return 0;
}
