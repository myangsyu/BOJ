#include <stdio.h>
#include <string.h>

int main(void) {
    int N;
    scanf("%d", &N);

    char name[1001];
    for (int i = 0; i < N; i++) {
        scanf("%s", name);

        if (strchr(name, 'S') != NULL) {
            printf("%s\n", name);
            break;
        }
    }

    return 0;
}
