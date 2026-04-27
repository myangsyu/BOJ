#include<stdio.h>

int main() {
    // 코드 작성
    int a, b, c, d;

    scanf("%d %d", &a, &b);
    scanf("%d %d", &c, &d);

    if (a + c < b + d) {
        printf("Hanyang Univ.\n");
    } else if (a + c > b + d) {
        printf("Yongdap\n");
    } else {
        printf("Either\n");
    }
    
    return 0;
}