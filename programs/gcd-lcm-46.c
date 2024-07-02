#include <stdio.h>

int gcd(int a, int b) {
    while (b) { int t = b; b = a % b; a = t; }
    return a;
}

int main(void) {
    int g = gcd(130, 55);
    printf("gcd(130, 55) = %d, lcm = %d\n", g, 130 * 55 / g);
    return 0;
}
