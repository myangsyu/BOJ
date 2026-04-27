#include <stdio.h>

int main(void) {
    int n;
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        int H, W, N;
        scanf("%d %d %d", &H, &W, &N);

        int floor = (N - 1) % H + 1;
        int room_num = (N - 1) / H + 1;

        printf("%d%02d\n", floor, room_num);
    }
    return 0;
}