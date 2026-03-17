#include <stdio.h>

int main() {
    system ("cls");
    float r, luas, volume;
    const float PI = 3.14;

    printf("Masukkan jari-jari: ");
    scanf("%f", &r);

    luas = 4 * PI * r * r;
    volume = (4.0/3.0) * PI * r * r * r;

    printf("==== Program Menghitung Luas dan Volume Bola ====\n");
    printf("Luas bola   : %.2f\n", luas);
    printf("Volume bola : %.2f\n", volume);

    return 0;
}