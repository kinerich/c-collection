#include <stdio.h>

int main(void) {
    int n = 48622, sum = 0;
    while (n) { sum += n % 10; n /= 10; }
    printf("digit sum of 48622 = %d\n", sum);
    return 0;
}
