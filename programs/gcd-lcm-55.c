#include <stdio.h>

int gcd(int a, int b) {
    while (b) { int t = b; b = a % b; a = t; }
    return a;
}

int main(void) {
    int g = gcd(14, 182);
    printf("gcd(14, 182) = %d, lcm = %d\n", g, 14 * 182 / g);
    return 0;
}
