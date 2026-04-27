#include <stdio.h>
#include <math.h>

int main() {
    int d, h, w;
    double k;

    if (scanf("%d %d %d", &d, &h, &w) != 3)  {
        return 0;
    }

    k = sqrt((double)d * d / (h * h + w * w));

    printf("%d %d\n", (int)(h * k), (int)(w * k));

    return 0;
}