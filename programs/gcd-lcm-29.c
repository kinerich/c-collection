#include <stdio.h>

int gcd(int a, int b) {
    while (b) { int t = b; b = a % b; a = t; }
    return a;
}

int main(void) {
    int g = gcd(195, 197);
    printf("gcd(195, 197) = %d, lcm = %d\n", g, 195 * 197 / g);
    return 0;
}
