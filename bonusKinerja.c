#include <stdio.h>
int main(){
    //Kamus Variabel
    int nilai_kinerja;
    int gaji_pokok;
    int lama_bekerja;
    char status_karyawan;
    float bonus;

    //Algoritma
    printf("Masukkan nilai kinerja (0-100): ");
    scanf("%d", &nilai_kinerja);
    printf("Masukkan gaji pokok: ");
    scanf("%d", &gaji_pokok);
    printf("Masukkan lama bekerja (tahun): ");
    scanf("%d", &lama_bekerja);
    printf("Masukkan status karyawan (T untuk tetap, K untuk kontrak): ");
    scanf(" %c", &status_karyawan);

    if (nilai_kinerja >= 90) {
        if (lama_bekerja >= 5) {
            if (status_karyawan == 'T' || status_karyawan == 't') {
                bonus = 0.35 * gaji_pokok;
            } else if (status_karyawan == 'K' || status_karyawan == 'k') {
                bonus = 0.25 * gaji_pokok;
            } else {
                bonus = 0.20 * gaji_pokok;
            }
        } else {
            bonus = 0.20 * gaji_pokok;
        }
    } else if (nilai_kinerja >= 80 && nilai_kinerja <= 89) {
        if (lama_bekerja >= 3) {
            bonus = 0.15 * gaji_pokok;
        } else {
            bonus = 0.10 * gaji_pokok;
        }
    } else if (nilai_kinerja >= 70 && nilai_kinerja <= 79) {
        bonus = 0.05 * gaji_pokok;
    } else {
        bonus = 0.0;
    }

    printf("Besarnya bonus yang diberikan: %.2f\n", bonus);
    
    return 0;
}