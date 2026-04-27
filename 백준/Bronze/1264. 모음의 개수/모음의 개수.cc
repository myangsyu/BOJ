#include<stdio.h>

int main() {
    char sen[300];
    
    while (1) {

        fgets(sen, sizeof(sen), stdin);

        if (sen[0] == '#') {
            break;
        }

        int count = 0;

        for (int i = 0; sen[i] != '\0'; i++) {

            if (sen[i] == 'a' || sen[i] == 'e' || sen[i] == 'i' || sen[i] == 'o' || sen[i] == 'u' ||
                sen[i] == 'A' || sen[i] == 'E' || sen[i] == 'I' || sen[i] == 'O' || sen[i] == 'U') {
                count++;
            }
        }

        printf("%d\n", count);
    }

    return 0;
}
