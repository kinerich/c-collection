#include <stdio.h>

int gcd(int a, int b) {
    while (b) { int t = b; b = a % b; a = t; }
    return a;
}

int main(void) {
    int g = gcd(171, 120);
    printf("gcd(171, 120) = %d, lcm = %d\n", g, 171 * 120 / g);
    return 0;
}
