#include <stdio.h>

int gcd(int a, int b) {
    while (b) { int t = b; b = a % b; a = t; }
    return a;
}

int main(void) {
    int g = gcd(42, 92);
    printf("gcd(42, 92) = %d, lcm = %d\n", g, 42 * 92 / g);
    return 0;
}
