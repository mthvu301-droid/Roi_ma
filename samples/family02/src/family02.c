
/* family02.c
 * Family 02: Tinh tong va hieu hai so nguyen.
 * Chi xu ly dau vao do nguoi dung cung cap.
 * Khong ket noi mang, khong doc/ghi tep du lieu.
 */

#include <stdio.h>
#include <stdlib.h>
#include <errno.h>

#define LIMIT 1000000L

static int parse_integer(const char *text, long *result) {
    char *end = NULL;

    errno = 0;
    long value = strtol(text, &end, 10);

    if (errno != 0 || end == text || *end != '\0') {
        return 0;
    }

    if (value < -LIMIT || value > LIMIT) {
        return 0;
    }

    *result = value;
    return 1;
}

static void calculate(long a, long b, long *sum, long *difference) {
    *sum = a + b;
    *difference = a - b;
}

int main(int argc, char **argv) {
    if (argc != 3) {
        fprintf(stderr, "Usage: %s <a> <b>\n", argv[0]);
        return 2;
    }

    long a, b;

    if (!parse_integer(argv[1], &a) ||
        !parse_integer(argv[2], &b)) {
        printf("invalid\n");
        return 2;
    }

    long sum, difference;
    calculate(a, b, &sum, &difference);

    printf("a=%ld b=%ld sum=%ld diff=%ld\n",
           a, b, sum, difference);

    return 0;
}
