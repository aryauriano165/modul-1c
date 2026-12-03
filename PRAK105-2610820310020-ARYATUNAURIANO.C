#include <stdio.h>

int main() {
    int a = 9;
    int b = 5;
    int x = 8;
    int y = 8;

    int sisa1 = a % b;
    int sisa2 = x % y;
    int operasi = sisa1 + sisa2;

    printf("a = %d\n", a);
    printf("b = %d\n", b);
    printf("x = %d\n", x);
    printf("y = %d\n", y);
    printf("Total sisa bagi dari a dibagi b dan x dibagi y adalah: %d\n", operasi);

    return 0;
}
