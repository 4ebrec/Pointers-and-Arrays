#include <math.h>
#include <stdio.h>

#define NMAX 30

int input(int *a, int *n);
double mean(int *a, int n);
double variance(int *a, int n);
int search(int *a, int n, double m, double v);

int main() {
    int n, data[NMAX];
    int error = input(data, &n);

    if (error == 0) {
        double m = mean(data, n);
        double v = variance(data, n);
        printf("%d", search(data, n, m, v));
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

int search(int *a, int n, double m, double v) {
    int result = 0;
    double sigma = sqrt(v);
    int found = 0;

    for (int i = 0; i < n && found == 0; i++) {
        double val = (double)a[i];

        if (a[i] % 2 == 0 && a[i] != 0 && val >= m && val <= (m + 3 * sigma)) {
            result = a[i];
            found = 1;
        }
    }

    return result;
}