#include <stdio.h>

int main() {
    int a = 9;
    int b = 6;
    int x = 10;
    int y = 7;

    double operasi = (double)((a + b) * x) / y;
    printf("a = %d\n", a);
    printf("b = %d\n", b);
    printf("x = %d\n", x);
    printf("y = %d\n", y);
    printf("Jumlah variabel tersebut adalah %.2f\n", operasi);

    return 0;
}
