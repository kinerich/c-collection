#include <stdio.h>

int gcd(int a, int b) {
    while (b) { int t = b; b = a % b; a = t; }
    return a;
}

int main(void) {
    int g = gcd(44, 38);
    printf("gcd(44, 38) = %d, lcm = %d\n", g, 44 * 38 / g);
    return 0;
}
