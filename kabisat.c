#include <stdio.h>

int main(){
    //Kamus Variabel
    int i;

    //Algoritma
    printf ("Masukkan Tahun :");
    scanf ("%d", &i);

    if (i % 4 == 0){
        printf("Merupakan Tahun Kabisat");
    } else {
        printf("Bukan Tahun Kabisat");
    }
}