#include <stdio.h>

int gcd(int a, int b) {
    while (b) { int t = b; b = a % b; a = t; }
    return a;
}

int main(void) {
    int g = gcd(115, 142);
    printf("gcd(115, 142) = %d, lcm = %d\n", g, 115 * 142 / g);
    return 0;
}
