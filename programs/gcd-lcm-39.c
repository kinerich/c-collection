#include <stdio.h>

int gcd(int a, int b) {
    while (b) { int t = b; b = a % b; a = t; }
    return a;
}

int main(void) {
    int g = gcd(95, 96);
    printf("gcd(95, 96) = %d, lcm = %d\n", g, 95 * 96 / g);
    return 0;
}
