#include <stdio.h>

int main(){
    int baris, kolom, i, j;

    scanf("%d %d" , &baris , &kolom);

    int hitung = baris*kolom;
    int matriks[hitung];

    for (i = 0; i < hitung; i++){
    scanf("%d" , &matriks[i]);
    }

    int indeks = 0;
    for (i = 0; i < baris; i++){
        for (j = 0; j < kolom; j++){
            printf("%d " , matriks[indeks]);
            indeks++;
        }
        printf("\n");
    }

    return 0;
}