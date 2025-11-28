#include <stdio.h>

int main(){
int i, ruang;
scanf("%d" , &ruang);

int zetsu[ruang];
for (i = 0; i < ruang; i++){
    scanf("%d" , &zetsu[i]);
    printf("%d " , zetsu[i] * (i + 1));
    }

    return 0;
}