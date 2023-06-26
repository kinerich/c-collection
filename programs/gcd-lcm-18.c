#include <stdio.h>

int gcd(int a, int b) {
    while (b) { int t = b; b = a % b; a = t; }
    return a;
}

int main(void) {
    int g = gcd(81, 160);
    printf("gcd(81, 160) = %d, lcm = %d\n", g, 81 * 160 / g);
    return 0;
}
