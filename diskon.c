#include <stdio.h>
int main(){
    //Kamus Variabel
    int total_belanja;
    char jenis_pembayaran;
    float diskon;
    float total_pembayaran;

    //Algoritma
    printf("Masukkan total belanja: ");
    scanf("%d", &total_belanja);
    printf("Masukkan jenis pembayaran (K untuk kartu kredit, C untuk cash): ");
    scanf(" %c", &jenis_pembayaran);

    if (total_belanja >= 1000000) {
        if (jenis_pembayaran == 'K' || jenis_pembayaran == 'k') {
            diskon = 0.15 * total_belanja;
        } else {
            diskon = 0.10 * total_belanja;
        }
    } else if (total_belanja >= 500000 && total_belanja < 1000000) {
        if (jenis_pembayaran == 'K' || jenis_pembayaran == 'k' || jenis_pembayaran == 'c' || jenis_pembayaran == 'C') {
            diskon = 0.05 * total_belanja;
        } else {
            diskon = 0.0;
        }
    } else {
        diskon = 0.0;
    }

    total_pembayaran = total_belanja - diskon;

    printf("Total pembayaran setelah diskon: %.2f\n", total_pembayaran);
    printf("Besarnya diskon: %.2f\n", diskon);

    return 0;
}