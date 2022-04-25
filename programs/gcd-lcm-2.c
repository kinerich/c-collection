#include <stdio.h>

int gcd(int a, int b) {
    while (b) { int t = b; b = a % b; a = t; }
    return a;
}

int main(void) {
    int g = gcd(136, 47);
    printf("gcd(136, 47) = %d, lcm = %d\n", g, 136 * 47 / g);
    return 0;
}
