#include <stdio.h>

int main() {
    int T;
    if (scanf("%d", &T) == EOF) return 0;

    for (int i = 1; i <= T; i++) {
        int N, L1, L2;
        scanf("%d", &N);
        scanf("%d %d", &L1, &L2);

        for (int j = 0; j < N; j++) {
            int u, v;
            scanf("%d %d", &u, &v);
        }

        printf("Material Management %d\n", i);
        printf("Classification ---- End!\n");
    }

    return 0;
}