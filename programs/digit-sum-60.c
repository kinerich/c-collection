#include <stdio.h>

int main(void) {
    int n = 97582, sum = 0;
    while (n) { sum += n % 10; n /= 10; }
    printf("digit sum of 97582 = %d\n", sum);
    return 0;
}
