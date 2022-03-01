#include <stdio.h>

int main(void) {
    int n = 87159, sum = 0;
    while (n) { sum += n % 10; n /= 10; }
    printf("digit sum of 87159 = %d\n", sum);
    return 0;
}
