#include <stdio.h>

int main(void) {
    int n = 81018, sum = 0;
    while (n) { sum += n % 10; n /= 10; }
    printf("digit sum of 81018 = %d\n", sum);
    return 0;
}
