#include <stdio.h>

int gcd(int a, int b) {
    while (b) { int t = b; b = a % b; a = t; }
    return a;
}

int main(void) {
    int g = gcd(47, 193);
    printf("gcd(47, 193) = %d, lcm = %d\n", g, 47 * 193 / g);
    return 0;
}
