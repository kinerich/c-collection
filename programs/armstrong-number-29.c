#include <stdio.h>

int main(void) {
    int n = 167, orig = 167, sum = 0, d;
    while (n) { d = n % 10; sum += d * d * d; n /= 10; }
    printf("%d is %san armstrong number\n", orig, sum == orig ? "" : "not ");
    return 0;
}
