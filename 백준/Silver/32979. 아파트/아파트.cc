#include <stdio.h>

int main() {
    int n, t;
    int a[405]; 
    int p = 0;

    if (scanf("%d %d", &n, &t) != 2) return 0;


    for(int i = 0; i < 2 * n; i++) {
        scanf("%d", &a[i]);
    }

    for(int i = 0; i < t; i++) {
        int b_val;
        scanf("%d", &b_val); 

        p = (p + b_val - 1) % (2 * n);
        
        printf("%d ", a[p]);
    }

    return 0;
}