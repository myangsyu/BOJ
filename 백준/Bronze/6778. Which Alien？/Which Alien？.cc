#include <stdio.h>

int main(void) {

    int E, A;

    scanf("%d %d", &E, &A);

    if (E >= 3 && A <= 4) {

        printf("TroyMartian\n");

    }

    if (E <= 6 && A >= 2) {

        printf("VladSaturnian\n");

    }

    if (E <= 2 && A <= 3) {

        printf("GraemeMercurian\n");

    }

    return 0;

}