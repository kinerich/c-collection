#include <stdio.h>

int gcd(int a, int b) {
    while (b) { int t = b; b = a % b; a = t; }
    return a;
}

int main(void) {
    int g = gcd(165, 196);
    printf("gcd(165, 196) = %d, lcm = %d\n", g, 165 * 196 / g);
    return 0;
}
