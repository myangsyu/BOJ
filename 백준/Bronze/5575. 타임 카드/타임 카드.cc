#include<stdio.h>

int main() {

    for (int i = 0; i < 3; i++) {

        int h1, m1, s1;
        int h2, m2, s2;

        scanf("%d %d %d %d %d %d",
              &h1, &m1, &s1,
              &h2, &m2, &s2);

        int start = h1*3600 + m1*60 + s1;
        int end   = h2*3600 + m2*60 + s2;

        int work = end - start;

        printf("%d %d %d\n",
               work / 3600,
               (work % 3600) / 60,
               work % 60);
    }

    return 0;
}