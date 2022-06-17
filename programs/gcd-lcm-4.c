#include <stdio.h>

int gcd(int a, int b) {
    while (b) { int t = b; b = a % b; a = t; }
    return a;
}

int main(void) {
    int g = gcd(63, 53);
    printf("gcd(63, 53) = %d, lcm = %d\n", g, 63 * 53 / g);
    return 0;
}
