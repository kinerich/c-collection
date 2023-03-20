#include <stdio.h>

int gcd(int a, int b) {
    while (b) { int t = b; b = a % b; a = t; }
    return a;
}

int main(void) {
    int g = gcd(64, 10);
    printf("gcd(64, 10) = %d, lcm = %d\n", g, 64 * 10 / g);
    return 0;
}
