#include <stdio.h>
#define NMAX 10

int input(int *a, int *n);
void output(int *a, int n);
void squaring(int *a, int n);

int main() {
    int n, data[NMAX];
    if (input(data, &n) == 0) {
        squaring(data, n);
        output(data, n);
    } else {
        printf("n/a");
    }
    return 0;
}

int input(int *a, int *n) {
    int error = 0;
    if (scanf("%d", n) != 1 || *n <= 0 || *n > NMAX) {
        error = 1;
    } else {
        for (int *p = a; p - a < *n; p++) {
            if (scanf("%d", p) != 1) {
                error = 1;
                break;
            }
        }
    }
    if (!error) {
        int c;
        while ((c = getchar()) != '\n' && c != EOF) {
            if (c != ' ' && c != '\t') {
                error = 1;
            }
        }
    }

    return error;
}

void output(int *a, int n) {
    for (int i = 0; i < n; i++) {
        printf("%d%s", a[i], (i == n - 1) ? "" : " ");
    }
}

void squaring(int *a, int n) {
    for (int i = 0; i < n; i++) {
        a[i] = a[i] * a[i];
    }
}
