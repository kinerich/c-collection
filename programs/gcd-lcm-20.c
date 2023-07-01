#include <stdio.h>

int gcd(int a, int b) {
    while (b) { int t = b; b = a % b; a = t; }
    return a;
}

int main(void) {
    int g = gcd(166, 151);
    printf("gcd(166, 151) = %d, lcm = %d\n", g, 166 * 151 / g);
    return 0;
}
