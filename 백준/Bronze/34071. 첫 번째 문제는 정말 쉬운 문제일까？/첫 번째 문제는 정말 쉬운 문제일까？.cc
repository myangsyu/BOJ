#include <stdio.h>

int main(void)
{
    int n;
    int x[100];
    int min, max;

    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        scanf("%d", &x[i]);
    }

    min = x[0];
    max = x[0];

    for (int i = 1; i < n; i++) {
        if (x[i] < min)
            min = x[i];
        if (x[i] > max)
            max = x[i];
    }

    if (x[0] == min)
        printf("ez\n");
    else if (x[0] == max)
        printf("hard\n");
    else
        printf("?\n");

    return 0;
}
