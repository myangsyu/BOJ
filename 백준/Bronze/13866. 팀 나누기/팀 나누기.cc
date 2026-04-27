#include <stdio.h>

int main() {
    int skill[4];
    
    for (int i = 0; i < 4; i++) {
        scanf("%d", &skill[i]);
    }

    for (int i = 0; i < 3; i++) {
        for (int j = i + 1; j < 4; j++) {
            if (skill[i] > skill[j]) {
                int temp = skill[i];
                skill[i] = skill[j];
                skill[j] = temp;
            }
        }
    }

    int team1 = skill[0] + skill[3];
    int team2 = skill[1] + skill[2];

    int diff = team1 - team2;
    if (diff < 0) diff = -diff;

    printf("%d\n", diff);

    return 0;
}