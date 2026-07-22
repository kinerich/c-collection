#include <stdio.h>

int gcd(int a, int b) {
    while (b) { int t = b; b = a % b; a = t; }
    return a;
}

int main(void) {
    int g = gcd(127, 154);
    printf("gcd(127, 154) = %d, lcm = %d\n", g, 127 * 154 / g);
    return 0;
}
