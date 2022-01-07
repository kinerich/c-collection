#include <stdio.h>

int main(void) {
    int n = 11322, sum = 0;
    while (n) { sum += n % 10; n /= 10; }
    printf("digit sum of 11322 = %d\n", sum);
    return 0;
}
