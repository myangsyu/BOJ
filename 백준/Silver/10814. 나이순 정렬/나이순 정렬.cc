#include <stdio.h>

int age[100001];
char name[100001][101];

int main() {
    int n;

    if (scanf("%d", &n) != 1) return 0;

    for (int i = 0; i < n; i++) {
        scanf("%d %s", &age[i], name[i]);
    }

    for (int a = 1; a <= 200; a++) {
        for (int i = 0; i < n; i++) {
            if (age[i] == a) {
                printf("%d %s\n", age[i], name[i]);
            }
        }
    }

    return 0;
}
