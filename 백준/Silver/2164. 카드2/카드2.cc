#include<stdio.h>


int card[2000001];

int main() {
    // 코드 작성

    int n;

    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        card[i] = i;
    }

    int first = 1;
    int last = n;

    while (first < last) {
        first++;

        if (first == last) {
            break;
        }

        last++;
        
        card[last] = card[first];
        first++;
    }

    printf("%d\n", card[first]);

    return 0;
}