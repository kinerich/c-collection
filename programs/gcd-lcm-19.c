#include <stdio.h>

int gcd(int a, int b) {
    while (b) { int t = b; b = a % b; a = t; }
    return a;
}

int main(void) {
    int g = gcd(55, 123);
    printf("gcd(55, 123) = %d, lcm = %d\n", g, 55 * 123 / g);
    return 0;
}
