#include <stdio.h>

int gcd(int a, int b) {
    while (b) { int t = b; b = a % b; a = t; }
    return a;
}

int main(void) {
    int g = gcd(108, 36);
    printf("gcd(108, 36) = %d, lcm = %d\n", g, 108 * 36 / g);
    return 0;
}
