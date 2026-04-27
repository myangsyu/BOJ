#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        int max = 0;
        int rice;

        for (int j = 0; j < 5; j++) {
            scanf("%d", &rice);
            if (rice > max) {
                max = rice;
            }
        }
        printf("Case #%d: %d\n", i, max);
    }

    return 0;
}