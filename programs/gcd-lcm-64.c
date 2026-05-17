#include <stdio.h>

int gcd(int a, int b) {
    while (b) { int t = b; b = a % b; a = t; }
    return a;
}

int main(void) {
    int g = gcd(114, 185);
    printf("gcd(114, 185) = %d, lcm = %d\n", g, 114 * 185 / g);
    return 0;
}
