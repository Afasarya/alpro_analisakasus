#include <stdio.h>
int main(){
    //Kamus Variabel
    int i;

    //Algoritma
    printf ("Masukkan angka (1-7) untuk nama hari: ");
    scanf("%d", &i);

    switch(i) {
        case 1:
            printf("Nama hari: Senin");
            break;
        case 2:
            printf("Nama hari: Selasa");
            break;
        case 3:
            printf("Nama hari: Rabu");
            break;
        case 4:
            printf("Nama hari: Kamis");
            break;
        case 5:
            printf("Nama hari: Jumat");
            break;
        case 6:
            printf("Nama hari: Sabtu");
            break;
        case 7:
            printf("Nama hari: Minggu");
            break;
        default:
            printf("Bukan nama hari");
    }

    return 0;
}