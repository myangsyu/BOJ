#include<stdio.h>

int main() {
    // 코드 작성
    char arr[8];

    scanf("%s", arr);

    if (arr[0] == 'F') {
        printf("Foundation\n");
    } else if (arr[0] == 'C') {
        printf("Claves\n");
    } else if (arr[0] == 'V') {
        printf("Veritas\n");
    } else if (arr[0] == 'E') {
        printf("Exploration\n");
    }

    return 0;
}