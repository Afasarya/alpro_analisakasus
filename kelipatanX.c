#include <stdio.h>

int main(){
    //Kamus Variabel
    int i;

    //Algoritma
    printf ("Masukkan Bilangan: ");
    scanf("%d", &i);

    if(i % 5 == 0){
        printf("Bilangan Termasuk Kelipatan 5");
    }else{
        printf("Bilangan tersebut bukan kelipatan 5");
    }

    return 0;
}