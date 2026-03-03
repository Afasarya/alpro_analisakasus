#include <stdio.h>
int main(){
    int gaji;
    char status_pernikahan;
    int jml_anak;
    float pajak;

    printf("Masukan Gaji : ");
    scanf("%d", &gaji);
    printf("Masukkan Status Pernikahan : ");
    scanf(" %c", &status_pernikahan);
    printf("Masukan Jumlah Anak : ");
    scanf ("%d", &jml_anak);

    if (gaji <= 5000000) {
        pajak = 0.05 * gaji;
    } else if (gaji > 5000000 && gaji <= 10000000) {
        if (status_pernikahan == 'M' || status_pernikahan == 'm') {
            pajak = 0.10 * gaji;
        } else {
            pajak = 0.12 * gaji;
        }
    } else {
        if (jml_anak >= 2) {
            pajak = 0.15 * gaji;
        } else {
            pajak = 0.18 * gaji;
        }
    }
    printf("Pajak yang harus dibayar: %.2f\n", pajak);
    printf("Penghasilan Bersih: %.2f\n", gaji - pajak);
    return 0;
}