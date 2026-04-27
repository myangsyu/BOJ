#include<stdio.h>

int main() {
    // 코드 작성

    int n, l;
    char zebra[1005];

    int max = 0; 
    int result = 0;

    scanf("%d %d", &n, &l);

    for (int i = 0; i < n; i++) {
        scanf("%s", zebra);
        
        int count = 0;

        for (int j = 0; j < l; j++) {
            if (zebra[j] == '1') {
                if (j == 0 || zebra[j-1] == '0') {
                    count++;
                }
            }
        }

        if (count > max) {
            max = count;
            result =1;
        } else if (count == max) {
            result++;
        }
    }

    printf("%d %d\n", max, result);
    
    return 0;
}