#include <stdio.h>

int main(void)
{
    int n, m;
    int menu[101];
    int choice;
    int sum = 0;

    if (scanf("%d", &n) != 1) return 0;
    for (int i = 1; i <= n; i++) {
        if (scanf("%d", &menu[i]) != 1) return 0;
    }

    if (scanf("%d", &m) != 1) return 0;
    for (int i = 0; i < m; i++) {
        if (scanf("%d", &choice) != 1) return 0;
        if (choice >= 1 && choice <= n)
            sum += menu[choice];
    }

    printf("%d\n", sum);
    return 0;
}
