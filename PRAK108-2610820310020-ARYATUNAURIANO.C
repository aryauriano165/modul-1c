#include <stdio.h>

int main() {
    int turn = 5;
    int keliling = 14;

    float keliling1 = (float)keliling / turn;
    float jari = keliling1 / (2 * 3.14);

    printf("Diketahui:\n");
    printf("Pak Dengklek mengelilingi taman = %d kali\n", turn);
    printf("Jarak tempuh Pak Dengklek =  %d Kilometer\n", keliling);
    printf("Jawaban :\n");
    printf("Jari-jari taman yang dikelilingi Pak Dengklek adalah %.2f Kilometer\n", jari);

    return 0;
}
