#include <stdio.h>

int gcd(int a, int b) {
    while (b) { int t = b; b = a % b; a = t; }
    return a;
}

int main(void) {
    int g = gcd(22, 106);
    printf("gcd(22, 106) = %d, lcm = %d\n", g, 22 * 106 / g);
    return 0;
}
