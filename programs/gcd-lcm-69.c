#include <stdio.h>

int gcd(int a, int b) {
    while (b) { int t = b; b = a % b; a = t; }
    return a;
}

int main(void) {
    int g = gcd(15, 172);
    printf("gcd(15, 172) = %d, lcm = %d\n", g, 15 * 172 / g);
    return 0;
}
