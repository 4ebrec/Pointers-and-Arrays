#include <stdio.h>

#define SIZE 10

int input(int *a);
void sort(int *a);
void output(int *a);

int main() {
    int data[SIZE];
    int error_flag = input(data);

    if (error_flag == 0) {
        sort(data);
        output(data);
    } else {
        printf("n/a");
    }

    return 0;
}

int input(int *a) {
    int error_flag = 0;
    int count = 0;

    for (int i = 0; i < SIZE && error_flag == 0; i++) {
        if (scanf("%d", (a + i)) != 1) {
            error_flag = 1;
        }
        count++;
    }

    if (error_flag == 0) {
        char c;
        while (scanf("%c", &c) == 1 && c != '\n') {
            if (c != ' ' && c != '\t') {
                error_flag = 1;
            }
        }
    }

    if (count < SIZE) {
        error_flag = 1;
    }

    return error_flag;
}

void sort(int *a) {
    for (int i = 0; i < SIZE - 1; i++) {
        for (int j = 0; j < SIZE - i - 1; j++) {
            if (*(a + j) > *(a + j + 1)) {
                int tmp = *(a + j);
                *(a + j) = *(a + j + 1);
                *(a + j + 1) = tmp;
            }
        }
    }
}

void output(int *a) {
    for (int i = 0; i < SIZE; i++) {
        printf("%d", *(a + i));
        if (i < SIZE - 1) {
            printf(" ");
        }
    }
}