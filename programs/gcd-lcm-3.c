#include <stdio.h>

int gcd(int a, int b) {
    while (b) { int t = b; b = a % b; a = t; }
    return a;
}

int main(void) {
    int g = gcd(31, 105);
    printf("gcd(31, 105) = %d, lcm = %d\n", g, 31 * 105 / g);
    return 0;
}
