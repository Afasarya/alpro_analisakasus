#include <stdio.h>
int main(){
    //Kamus Variabel
    float kehadiran;
    float nilai_akhir;

    //Algoritma
    printf("Masukkan kehadiran (dalam persen): ");
    scanf("%f", &kehadiran);
    printf("Masukkan nilai akhir: ");
    scanf("%f", &nilai_akhir);

    if (kehadiran >= 75.0 && nilai_akhir >= 70.0) {
        printf("Selamat, Anda Lulus!\n");
    } else {
        printf("Maaf, Anda Tidak Lulus.\n");
        if (kehadiran < 75.0) {
            printf("Alasan: Kehadiran kurang dari 75%%\n");
        }
        if (nilai_akhir < 70.0) {
            printf("Alasan: Nilai akhir kurang dari 70.00\n");
        }
    }

    return 0;
}