#include <stdio.h>

int gcd(int a, int b) {
    while (b) { int t = b; b = a % b; a = t; }
    return a;
}

int main(void) {
    int g = gcd(106, 197);
    printf("gcd(106, 197) = %d, lcm = %d\n", g, 106 * 197 / g);
    return 0;
}
