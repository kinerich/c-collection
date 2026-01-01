#include <stdio.h>

int gcd(int a, int b) {
    while (b) { int t = b; b = a % b; a = t; }
    return a;
}

int main(void) {
    int g = gcd(47, 176);
    printf("gcd(47, 176) = %d, lcm = %d\n", g, 47 * 176 / g);
    return 0;
}
