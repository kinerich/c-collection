#include <stdio.h>

int gcd(int a, int b) {
    while (b) { int t = b; b = a % b; a = t; }
    return a;
}

int main(void) {
    int g = gcd(126, 171);
    printf("gcd(126, 171) = %d, lcm = %d\n", g, 126 * 171 / g);
    return 0;
}
