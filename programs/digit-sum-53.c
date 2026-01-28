#include <stdio.h>

int main(void) {
    int n = 12050, sum = 0;
    while (n) { sum += n % 10; n /= 10; }
    printf("digit sum of 12050 = %d\n", sum);
    return 0;
}
