#include <stdio.h>

#define LEN 100

int input(int *buffer, int *length);
void output(int *buffer, int length);
void sum(int *buff1, int len1, int *buff2, int len2, int *result, int *result_length);
void sub(int *buff1, int len1, int *buff2, int len2, int *result, int *result_length);
int compare(int *buff1, int len1, int *buff2, int len2);

int main() {
    int n1[LEN], n2[LEN], res[LEN + 1];
    int len1, len2, res_len;

    if (input(n1, &len1) == 0 && input(n2, &len2) == 0) {
        sum(n1, len1, n2, len2, res, &res_len);
        output(res, res_len);
        printf("\n");

        if (compare(n1, len1, n2, len2) >= 0) {
            sub(n1, len1, n2, len2, res, &res_len);
            output(res, res_len);
        } else {
            printf("n/a");
        }
    } else {
        printf("n/a");
    }

    return 0;
}

int input(int *buffer, int *length) {
    int count = 0;
    int err = 0;
    char c = ' ';

    while (count < LEN && scanf("%d%c", &buffer[count], &c) == 2) {
        if (buffer[count] < 0 || buffer[count] > 9) {
            err = 1;
            break;
        }
        count++;
        if (c == '\n') break;
    }

    if (count == 0) err = 1;
    *length = count;
    return err;
}

void output(int *buffer, int length) {
    int start = 0;

    while (start < length - 1 && buffer[start] == 0) {
        start++;
    }
    for (int i = start; i < length; i++) {
        printf("%d", buffer[i]);
        if (i < length - 1) printf(" ");
    }
}

void sum(int *buff1, int len1, int *buff2, int len2, int *result, int *result_length) {
    int i = len1 - 1, j = len2 - 1, k = 0;
    int carry = 0;
    int temp_res[LEN + 1];

    while (i >= 0 || j >= 0 || carry) {
        int d1 = (i >= 0) ? buff1[i--] : 0;
        int d2 = (j >= 0) ? buff2[j--] : 0;
        int s = d1 + d2 + carry;
        temp_res[k++] = s % 10;
        carry = s / 10;
    }

    *result_length = k;
    for (int n = 0; n < k; n++) {
        result[n] = temp_res[k - 1 - n];
    }
}

void sub(int *buff1, int len1, int *buff2, int len2, int *result, int *result_length) {
    int i = len1 - 1, j = len2 - 1, k = 0;
    int borrow = 0;
    int temp_res[LEN];

    while (i >= 0) {
        int d1 = buff1[i--];
        int d2 = (j >= 0) ? buff2[j--] : 0;
        int s = d1 - d2 - borrow;
        if (s < 0) {
            s += 10;
            borrow = 1;
        } else {
            borrow = 0;
        }
        temp_res[k++] = s;
    }

    *result_length = k;
    for (int n = 0; n < k; n++) {
        result[n] = temp_res[k - 1 - n];
    }
}

int compare(int *buff1, int len1, int *buff2, int len2) {
    int s1 = 0;
    while (s1 < len1 - 1 && buff1[s1] == 0) s1++;
    int s2 = 0;
    while (s2 < len2 - 1 && buff2[s2] == 0) s2++;

    int active_len1 = len1 - s1;
    int active_len2 = len2 - s2;

    if (active_len1 > active_len2) return 1;
    if (active_len1 < active_len2) return -1;

    for (int i = 0; i < active_len1; i++) {
        if (buff1[s1 + i] > buff2[s2 + i]) return 1;
        if (buff1[s1 + i] < buff2[s2 + i]) return -1;
    }
    return 0;
}