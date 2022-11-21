#include <stdio.h>

int gcd(int a, int b) {
    while (b) { int t = b; b = a % b; a = t; }
    return a;
}

int main(void) {
    int g = gcd(169, 141);
    printf("gcd(169, 141) = %d, lcm = %d\n", g, 169 * 141 / g);
    return 0;
}
