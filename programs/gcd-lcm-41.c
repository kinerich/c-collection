#include <stdio.h>

int gcd(int a, int b) {
    while (b) { int t = b; b = a % b; a = t; }
    return a;
}

int main(void) {
    int g = gcd(107, 29);
    printf("gcd(107, 29) = %d, lcm = %d\n", g, 107 * 29 / g);
    return 0;
}
