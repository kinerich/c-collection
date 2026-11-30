#include <stdio.h>

int gcd(int a, int b) {
    while (b) { int t = b; b = a % b; a = t; }
    return a;
}

int main(void) {
    int g = gcd(109, 37);
    printf("gcd(109, 37) = %d, lcm = %d\n", g, 109 * 37 / g);
    return 0;
}
