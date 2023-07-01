#include <stdio.h>

int gcd(int a, int b) {
    while (b) { int t = b; b = a % b; a = t; }
    return a;
}

int main(void) {
    int g = gcd(136, 42);
    printf("gcd(136, 42) = %d, lcm = %d\n", g, 136 * 42 / g);
    return 0;
}
