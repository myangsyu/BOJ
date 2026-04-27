#include <stdio.h>

int main() {
    int x, y;
    int n;

    if (scanf("%d %d", &x, &y) != 2) {
        return 0;
    }

    double min = (double)x / y * 1000;

    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        int xi, yi;
        scanf("%d %d", &xi, &yi);

        double price = (double)xi / yi * 1000;

        if (price < min) {
            min = price;
        }
    }

    printf("%.2f\n", min);

    return 0;
}