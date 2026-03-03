#include <stdio.h>
int main(){
    int lama_parkir;
    char jenis_kendaraan;
    int biaya;

    printf("Masukkan lama parkir (jam): ");
    scanf("%d", &lama_parkir);
    printf("Masukkan jenis kendaraan (M untuk motor, L untuk mobil): ");
    scanf(" %c", &jenis_kendaraan);

    if (jenis_kendaraan == 'M' || jenis_kendaraan == 'm') {
        if (lama_parkir <= 2) {
            biaya = 3000;
        } else if (lama_parkir > 2 && lama_parkir <= 24) {
            biaya = 3000 + (lama_parkir - 2) * 1500;
        } else {
            biaya = 3000 + (22 * 1500) + 25000; 
        }
    } else if (jenis_kendaraan == 'L' || jenis_kendaraan == 'l') {
        if (lama_parkir <= 2) {
            biaya = 5000;
        } else if (lama_parkir > 2 && lama_parkir <= 24) {
            biaya = 5000 + (lama_parkir - 2) * 2500;
        } else {
            biaya = 5000 + (22 * 2500) + 75000;
        }
    } else {
        printf("Jenis kendaraan tidak valid.\n");
        return 1; 
    }

    printf("Biaya parkir: Rp %d\n", biaya);
    return 0;
}