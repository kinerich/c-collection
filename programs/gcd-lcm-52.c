#include <stdio.h>

int gcd(int a, int b) {
    while (b) { int t = b; b = a % b; a = t; }
    return a;
}

int main(void) {
    int g = gcd(33, 51);
    printf("gcd(33, 51) = %d, lcm = %d\n", g, 33 * 51 / g);
    return 0;
}
