#include <stdio.h>

long fact(int n) {
    long r = 1;
    for (int i = 2; i <= n; i++) r *= i;
    return r;
}

int main(void) {
    printf("15! = %ld\n", fact(15));
    return 0;
}
