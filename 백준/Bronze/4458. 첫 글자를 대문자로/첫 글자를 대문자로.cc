#include<stdio.h>

int main() {
    // 코드 작성

    int n;
    char arr[50];

    scanf("%d",&n);
    getchar();

    for (int i = 0; i < n; i++) {
        fgets(arr, sizeof(arr), stdin);
        
        if (arr[0] >= 'a' && arr[0] <= 'z') {
            arr[0] -= 32;
        }
        
        printf("%s", arr);
    }
    
    return 0;
}