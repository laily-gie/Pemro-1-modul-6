#include <stdio.h>

int main() {
int ordo, i, j, k;
    scanf("%d", &ordo);

    char matriks[100];
    int a[20][20], b[20][20], c[20][20];

    scanf(" %[^\n]%*c", matriks);
    for (i = 0; i < ordo; i++)
        for (j = 0; j < ordo; j++)
            scanf("%d", &a[i][j]);

    scanf(" %[^\n]%*c", matriks);
    for (i = 0; i < ordo; i++)
        for (j = 0; j < ordo; j++)
            scanf("%d", &b[i][j]);

    for (i = 0; i < ordo; i++)
        for (j = 0; j < ordo; j++)
            c[i][j] = 0;

    for (i = 0; i < ordo; i++)
        for (j = 0; j < ordo; j++)
            for (k = 0; k < ordo; k++)
                c[i][j] += a[i][k] * b[k][j];

    printf("Matriks AXB\n");
    for (i = 0; i < ordo; i++) {
        for (j = 0; j < ordo; j++)
            printf("%d ", c[i][j]);
        printf("\n");
    }

    return 0;
}