#include <stdio.h>

#define NMAX 10

int input(int *a, int *n, int *shift_val);
void reverse(int *a, int start, int end);
void cycle_shift(int *a, int n, int c);
void output(int *a, int n);

int main() {
    int n, c, data[NMAX];
    int error_flag = input(data, &n, &c);

    if (error_flag == 0) {
        cycle_shift(data, n, c);
        output(data, n);
    } else {
        printf("n/a");
    }

    return 0;
}

int input(int *a, int *n, int *shift_val) {
    int error_flag = 0;

    if (scanf("%d", n) != 1 || *n <= 0 || *n > NMAX) {
        error_flag = 1;
    } else {
        for (int i = 0; i < *n && error_flag == 0; i++) {
            if (scanf("%d", (a + i)) != 1) {
                error_flag = 1;
            }
        }

        if (error_flag == 0 && scanf("%d", shift_val) != 1) {
            error_flag = 1;
        }

        if (error_flag == 0) {
            char tail;
            while (scanf("%c", &tail) == 1 && tail != '\n') {
                if (tail != ' ' && tail != '\t') {
                    error_flag = 1;
                }
            }
        }
    }
    return error_flag;
}

void reverse(int *a, int start, int end) {
    while (start < end) {
        int temp = *(a + start);
        *(a + start) = *(a + end);
        *(a + end) = temp;
        start++;
        end--;
    }
}

void cycle_shift(int *a, int n, int c) {
    int k = c % n;
    if (k < 0) {
        k += n;
    }

    if (k != 0) {
        reverse(a, 0, k - 1);
        reverse(a, k, n - 1);
        reverse(a, 0, n - 1);
    }
}

void output(int *a, int n) {
    for (int i = 0; i < n; i++) {
        printf("%d", *(a + i));
        if (i < n - 1) {
            printf(" ");
        }
    }
}