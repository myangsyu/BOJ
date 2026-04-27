#include <stdio.h>
int main(void)
{
    int n;
    int s, c, a, r;
    int count = 0;

    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        scanf("%d %d %d %d", &s, &c, &a, &r);
         
        if (s >= 1000 || c >= 1600 || a >= 1500 || (r >= 1 && r <= 30)) {
            count++;
        }
    }

    printf("%d\n", count);
    return 0;
}