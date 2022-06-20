#include <stdio.h>

int main(void) {
    int n = 67143, sum = 0;
    while (n) { sum += n % 10; n /= 10; }
    printf("digit sum of 67143 = %d\n", sum);
    return 0;
}
