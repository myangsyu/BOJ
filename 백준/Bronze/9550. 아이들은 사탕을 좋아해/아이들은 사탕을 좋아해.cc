#include <stdio.h>

int main() {
    
    int t;
    if (scanf("%d", &t) != 1) {
        return 0;
    }

    while (t--) {
        int n, k;

        scanf("%d %d", &n, &k);

        int total = 0;
        
        for (int i = 0; i < n; i++) {
            int count;
            scanf("%d", &count);

            total += (count / k);
        }

        printf("%d\n", total);
    }

    return 0;
}