#include <stdio.h>

int main(void)
{
    int N;
    scanf("%d", &N);

    int first = N * 78 / 100;
    
    int second = N - (N * 20 / 100) * 22 / 100;

    printf("%d %d\n", first, second);
    return 0;
}