#include <stdio.h>

int main(){
    //Kamus Variabel
    float tb;
    float bb;
    float bmi;
    
    //Algoritma
    printf("Masukkan tinggi badan (dalam meter): ");
    scanf("%f", &tb);
    printf("Masukkan berat badan (dalam kilogram): ");
    scanf("%f", &bb);

    bmi = bb / (tb * tb);

    printf("BMI Anda adalah: %.2f\n", bmi);

    if (bmi < 18.5) {
        printf("Kategori: Kurus\n");
    } else if (bmi >= 18.5 && bmi < 24.9) {
        printf("Kategori: Normal\n");
    } else if (bmi >= 25.0 && bmi < 29.9) {
        printf("Kategori: Overweight\n");
    } else {
        printf("Kategori: Obesitas\n");
    }
}