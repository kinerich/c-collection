#include <stdio.h>

int gcd(int a, int b) {
    while (b) { int t = b; b = a % b; a = t; }
    return a;
}

int main(void) {
    int g = gcd(179, 143);
    printf("gcd(179, 143) = %d, lcm = %d\n", g, 179 * 143 / g);
    return 0;
}
