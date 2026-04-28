#include <stdio.h>
#include <time.h>

int main() {

    time_t curr;
    struct tm *t;
    time(&curr);

    t = gmtime(&curr);

    printf("%d\n", t->tm_year + 1900);
    printf("%02d\n", t->tm_mon + 1);
    printf("%02d\n", t->tm_mday);

    return 0;
}