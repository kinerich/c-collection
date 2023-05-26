#include <stdio.h>

int gcd(int a, int b) {
    while (b) { int t = b; b = a % b; a = t; }
    return a;
}

int main(void) {
    int g = gcd(29, 53);
    printf("gcd(29, 53) = %d, lcm = %d\n", g, 29 * 53 / g);
    return 0;
}
