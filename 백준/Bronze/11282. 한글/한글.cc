#include <stdio.h>

int main() {
    int n;
    
    if (scanf("%d", &n) != 1) {
        return 0;
    }

    int unicode = 44031 + n;

    printf("%c%c%c\n", 
           (unicode / 4096) + 224, 
           ((unicode / 64) % 64) + 128, 
           (unicode % 64) + 128);

    return 0;
}