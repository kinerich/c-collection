#include <stdio.h>

int gcd(int a, int b) {
    while (b) { int t = b; b = a % b; a = t; }
    return a;
}

int main(void) {
    int g = gcd(116, 33);
    printf("gcd(116, 33) = %d, lcm = %d\n", g, 116 * 33 / g);
    return 0;
}
