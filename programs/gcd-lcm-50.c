#include <stdio.h>

int gcd(int a, int b) {
    while (b) { int t = b; b = a % b; a = t; }
    return a;
}

int main(void) {
    int g = gcd(137, 117);
    printf("gcd(137, 117) = %d, lcm = %d\n", g, 137 * 117 / g);
    return 0;
}
