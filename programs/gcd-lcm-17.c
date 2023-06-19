#include <stdio.h>

int gcd(int a, int b) {
    while (b) { int t = b; b = a % b; a = t; }
    return a;
}

int main(void) {
    int g = gcd(61, 95);
    printf("gcd(61, 95) = %d, lcm = %d\n", g, 61 * 95 / g);
    return 0;
}
