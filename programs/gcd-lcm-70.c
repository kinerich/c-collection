#include <stdio.h>

int gcd(int a, int b) {
    while (b) { int t = b; b = a % b; a = t; }
    return a;
}

int main(void) {
    int g = gcd(194, 125);
    printf("gcd(194, 125) = %d, lcm = %d\n", g, 194 * 125 / g);
    return 0;
}
