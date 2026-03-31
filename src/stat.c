#include <stdio.h>
#define NMAX 10

int input(int *a, int *n);
void output(int *a, int n);
int max(int *a, int n);
int min(int *a, int n);
double mean(int *a, int n);
double variance(int *a, int n);

void output_result(int max_v, int min_v, double mean_v, double variance_v);

int main() {
    int n, data[NMAX];
    if (input(data, &n) == 0) {
        output(data, n);
        output_result(max(data, n), min(data, n), mean(data, n), variance(data, n));
    } else {
        printf("n/a");
    }

    return 0;
}
int input(int *a, int *n) {
    int error_flag = 0;

    if (scanf("%d", n) != 1 || *n <= 0 || *n > NMAX) {
        error_flag = 1;
    } else {
        for (int i = 0; i < *n && error_flag == 0; i++) {
            if (scanf("%d", &a[i]) != 1) {
                error_flag = 1;
            }
        }

        if (error_flag == 0) {
            char c;

            while (scanf("%c", &c) == 1 && c != '\n') {
                if (c != ' ' && c != '\t') {
                    error_flag = 1;
                }
            }
        }
    }

    return error_flag;
}
void output(int *a, int n) {
    for (int i = 0; i < n; i++) {
        printf("%d", a[i]);
        if (i < n - 1) {
            printf(" ");
        }
    }
    printf("\n");
}

int max(int *a, int n) {
    int max_v = a[0];
    for (int i = 1; i < n; i++) {
        if (a[i] > max_v) {
            max_v = a[i];
        }
    }
    return max_v;
}

int min(int *a, int n) {
    int min_v = a[0];
    for (int i = 1; i < n; i++) {
        if (a[i] < min_v) {
            min_v = a[i];
        }
    }
    return min_v;
}

double mean(int *a, int n) {
    double sum = 0;
    for (int i = 0; i < n; i++) {
        sum += a[i];
    }
    return sum / n;
}

double variance(int *a, int n) {
    double m = mean(a, n);
    double v_sum = 0;
    for (int i = 0; i < n; i++) {
        v_sum += (a[i] - m) * (a[i] - m);
    }
    return v_sum / n;
}

void output_result(int max_v, int min_v, double mean_v, double variance_v) {
    printf("%d %d %.6f %.6f", max_v, min_v, mean_v, variance_v);
}