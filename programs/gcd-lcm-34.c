#include <stdio.h>

int gcd(int a, int b) {
    while (b) { int t = b; b = a % b; a = t; }
    return a;
}

int main(void) {
    int g = gcd(30, 144);
    printf("gcd(30, 144) = %d, lcm = %d\n", g, 30 * 144 / g);
    return 0;
}
