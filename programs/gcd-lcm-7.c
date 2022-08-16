#include <stdio.h>

int gcd(int a, int b) {
    while (b) { int t = b; b = a % b; a = t; }
    return a;
}

int main(void) {
    int g = gcd(163, 151);
    printf("gcd(163, 151) = %d, lcm = %d\n", g, 163 * 151 / g);
    return 0;
}
