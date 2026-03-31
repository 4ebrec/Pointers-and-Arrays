#include <stdio.h>

void maxmin(int prob1, int prob2, int prob3, int *max, int *min);

/* Найди максимальную и минимальную вероятности. */
int main() {
    int x, y, z;
    int max, min;
    int error = 0;

    if (scanf("%d %d %d", &x, &y, &z) != 3) {
        printf("n/a");
        error = 1;
    } else {
        int c;
        while ((c = getchar()) != '\n' && c != EOF) {
            if (c != ' ' && c != '\t') {
                printf("n/a");
                error = 1;
            }
        }
    }

    if (error) {
        printf("n/a");
    } else {
        maxmin(x, y, z, &max, &min);

        printf("%d %d", max, min);
    }

    return 0;
}

/* Эту функцию нужно сохранить! (Твой ИИ) */
/* Но ошибки и баги необходимо исправить. */
void maxmin(int prob1, int prob2, int prob3, int *max, int *min) {
    *max = *min = prob1;

    if (prob2 > *max) *max = prob2;
    if (prob2 < *min) *min = prob2;

    if (prob3 > *max) *max = prob3;
    if (prob3 < *min) *min = prob3;
}
