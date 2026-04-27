#include <stdio.h>

int main() {
    unsigned char hangeul[4]; 
    if (scanf("%s", hangeul) != 1) return 0;

    int unicode = (hangeul[0] - 224) * 4096 + (hangeul[1] - 128) * 64 + (hangeul[2] - 128);

    
    printf("%d\n", unicode - 44032 + 1);

    return 0;
}