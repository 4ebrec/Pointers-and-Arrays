#include <stdio.h>

#define NMAX 10

int input(int *buffer, int *length);
void output(int *buffer, int length);
int sum_numbers(int *buffer, int length);
int find_numbers(int *buffer, int length, int number, int *numbers);

int main() {
    int length, data[NMAX], result_buffer[NMAX];

    if (input(data, &length) == 0) {
        int sum = sum_numbers(data, length);

        if (sum == 0) {
            printf("n/a");
        } else {
            int count = find_numbers(data, length, sum, result_buffer);
            printf("%d\n", sum);
            output(result_buffer, count);
        }
    } else {
        printf("n/a");
    }

    return 0;
}

int input(int *buffer, int *length) {
    int error_flag = 0;

    if (scanf("%d", length) != 1 || *length <= 0 || *length > NMAX) {
        error_flag = 1;
    } else {
        for (int i = 0; i < *length && error_flag == 0; i++) {
            if (scanf("%d", (buffer + i)) != 1) {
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

void output(int *buffer, int length) {
    for (int i = 0; i < length; i++) {
        printf("%d", *(buffer + i));
        if (i < length - 1) {
            printf(" ");
        }
    }
}

int sum_numbers(int *buffer, int length) {
    int sum = 0;
    for (int i = 0; i < length; i++) {
        int val = *(buffer + i);

        if (val % 2 == 0 && val != 0) {
            sum += val;
        }
    }
    return sum;
}

int find_numbers(int *buffer, int length, int number, int *numbers) {
    int count = 0;
    for (int i = 0; i < length; i++) {
        int current_val = *(buffer + i);

        if (current_val != 0 && number % current_val == 0) {
            *(numbers + count) = current_val;
            count++;
        }
    }
    return count;
}