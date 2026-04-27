#include<stdio.h>

int main() {
    // 코드 작성
    int n;
    int country[101], id[101], score[101];

    int count[101] = {0};

    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        scanf("%d %d %d", &country[i], &id[i], &score[i]);

    }

    for (int i = 0; i < n-1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (score[i] < score[j]){
                
                int x = score[i];
                score[i] = score[j];
                score[j] = x;

                int y = country[i];
                country[i] = country[j];
                country[j] = y;

                int z = id[i];
                id[i] = id[j];
                id[j] = z;
            }
        }
    }

    int medal = 0;
    for (int i = 0; i < n; i++) {
        if (count[country[i]] < 2) {
            printf("%d %d\n", country[i], id[i]);
            count[country[i]]++;
            medal++;
        }

        if (medal == 3) {
            break;
        }
    }
    return 0;
}