#include <stdio.h>

int gcd(int a, int b) {
    while (b) { int t = b; b = a % b; a = t; }
    return a;
}

int main(void) {
    int g = gcd(36, 70);
    printf("gcd(36, 70) = %d, lcm = %d\n", g, 36 * 70 / g);
    return 0;
}
