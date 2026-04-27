#include <stdio.h>
#include <string.h>

int main() {
    int n;
    scanf("%d", &n);

    int stack[10000];
    int top = -1;

    char cmd[10];
    
    for (int i = 0; i < n; i++) {
        scanf("%s", cmd);

        if (strcmp(cmd, "push") == 0) {
            int num;
            scanf("%d", &num);
            stack[++top] = num;
        } 
        else if (strcmp(cmd, "pop") == 0) {
            if (top == -1) printf("-1\n");
            else printf("%d\n", stack[top--]);
        }
        else if (strcmp(cmd, "size") == 0) {
            printf("%d\n", top + 1);
        }
        else if (strcmp(cmd, "empty") == 0) {
            printf("%d\n", (top == -1) ? 1 : 0);
        }
        else if (strcmp(cmd, "top") == 0) {
            if (top == -1) printf("-1\n");
            else printf("%d\n", stack[top]);
        }
    }

    return 0;
}