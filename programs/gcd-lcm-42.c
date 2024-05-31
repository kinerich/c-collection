#include <stdio.h>

int gcd(int a, int b) {
    while (b) { int t = b; b = a % b; a = t; }
    return a;
}

int main(void) {
    int g = gcd(146, 112);
    printf("gcd(146, 112) = %d, lcm = %d\n", g, 146 * 112 / g);
    return 0;
}
