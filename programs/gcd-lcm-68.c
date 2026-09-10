#include <stdio.h>

int gcd(int a, int b) {
    while (b) { int t = b; b = a % b; a = t; }
    return a;
}

int main(void) {
    int g = gcd(52, 102);
    printf("gcd(52, 102) = %d, lcm = %d\n", g, 52 * 102 / g);
    return 0;
}
