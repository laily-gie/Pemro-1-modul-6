#include <stdio.h>
#include <string.h>

int main(){
    char kode[100], pesan[100], output[100];
    int i, bintang = 0 , pagar = 0;

    fgets(kode, sizeof(kode), stdin);
    fgets(pesan, sizeof(pesan), stdin);

    kode[strcspn(kode , "\n")] = 0;
    pesan[strcspn(pesan , "\n")] = 0;

    int lenkode = strlen(kode);
    int lenpesan = strlen(pesan);

  if (lenkode != lenpesan) {
        printf("Panjang kalimat berbeda, pesan palsu");
        return 0;
    }

    for (i = 0; i < lenpesan; i++) {
        if (kode[i] == ' ' && pesan[i] == ' ') {
            output[i] = ' ';
            continue;
        }

        if (kode[i] == pesan[i]) {
            output[i] = '*';
            bintang++;
        }
        else {
            output[i] = '#';
            pagar++;
        }
    }

    output[lenpesan] = '\0';

    printf("%s\n", output);
    printf("* = %d\n", bintang);
    printf("# = %d\n", pagar);

    if (bintang >= pagar)
        printf("Pesan Asli\n");
    else
        printf("Pesan Palsu\n");

    return 0;
}