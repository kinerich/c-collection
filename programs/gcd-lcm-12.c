#include <stdio.h>

int gcd(int a, int b) {
    while (b) { int t = b; b = a % b; a = t; }
    return a;
}

int main(void) {
    int g = gcd(150, 31);
    printf("gcd(150, 31) = %d, lcm = %d\n", g, 150 * 31 / g);
    return 0;
}
