#include<stdio.h>

int main() {
    // 코드 작성

    int n;
    int a;
    
    scanf("%d", &n);
    
    for(int i = 0; i < n; i++) {
        scanf("%d", &a);
        printf("%d %d\n", a, a);
    }
    
    return 0;
}
