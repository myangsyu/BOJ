#include <stdio.h>

int main(void) {
    int num[8];
    int ascending = 1;
    int descending = 1;
    
    for (int i = 0; i < 8; i++) {
        scanf("%d", &num[i]);
    }

    for (int i = 0; i < 7; i++) {
        if (num[i] < num[i + 1]) {
            descending = 0;
        } else if (num[i] > num[i + 1]) {
            ascending = 0;
        }
    }

    if (ascending == 1) {
        printf("ascending\n");
    } else if (descending == 1) {
        printf("descending\n");
    } else {
        printf("mixed\n");
    }
    
    return 0;
}