#include<stdio.h>

int main() {
    // 코드 작성

    int score[10] = {0};
    int index[5];
    int sum = 0;

    for (int i = 1; i <= 8; i++) {
        scanf("%d", &score[i]);
    }

    for (int i = 0; i < 5; i++) {
        int max = -1;
        int max_index = 0;

        for (int j = 1; j <= 8; j++) {
            if (score[j] > max) {
            max = score[j];
            max_index = j;
            }
        }

        sum += max;
        index[i] = max_index;
        score[max_index] = -1;
    }

    for (int i = 0; i < 5; i++) {
        for (int j = i + 1; j < 5; j++) {
            if (index[i] > index[j]) {
                int tmp = index[i];
                index[i] = index[j];
                index[j] = tmp;
            }
        }
    }


    printf("%d\n", sum);

    for (int i = 0; i < 5; i++) {
        printf("%d ", index[i]);
    }

    return 0;
}