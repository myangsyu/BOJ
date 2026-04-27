#include <stdio.h>
#include <string.h>

int main(void)
{
    int t;
    char pw[21];

    scanf("%d", &t);

    while (t--) {
        scanf("%s", pw);

        int len = strlen(pw);

        if (len >= 6 && len <= 9)
            printf("yes\n");
        else
            printf("no\n");
    }

    return 0;
}
