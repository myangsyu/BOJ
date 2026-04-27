#include <stdio.h>
#include <string.h>

int main() {

    int n;

    if (scanf("%d", &n) != 1) {
        return 0;
    }

    while (getchar() != '\n');

    char str[205]; 

    for (int i = 0; i < n; i++) {
        if (fgets(str, sizeof(str), stdin) == NULL) break;

        int j = 0;

        while (str[j] != ' ' && str[j] != '\0' && str[j] != '\n') {
            j++;
        }

    
        printf("god");

        for (; str[j] != '\0'; j++) {
            if (str[j] != ' ' && str[j] != '\n' && str[j] != '\r') {
                printf("%c", str[j]);
            }
        }
        printf("\n");
    }

    return 0;
}