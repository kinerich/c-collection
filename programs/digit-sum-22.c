#include <stdio.h>

int main(void) {
    int n = 27604, sum = 0;
    while (n) { sum += n % 10; n /= 10; }
    printf("digit sum of 27604 = %d\n", sum);
    return 0;
}
