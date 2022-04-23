#include <stdio.h>

long fact(int n) {
    long r = 1;
    for (int i = 2; i <= n; i++) r *= i;
    return r;
}

int main(void) {
    printf("9! = %ld\n", fact(9));
    return 0;
}
