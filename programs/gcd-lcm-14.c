#include <stdio.h>

int gcd(int a, int b) {
    while (b) { int t = b; b = a % b; a = t; }
    return a;
}

int main(void) {
    int g = gcd(107, 176);
    printf("gcd(107, 176) = %d, lcm = %d\n", g, 107 * 176 / g);
    return 0;
}
