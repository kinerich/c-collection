#include <stdio.h>

int gcd(int a, int b) {
    while (b) { int t = b; b = a % b; a = t; }
    return a;
}

int main(void) {
    int g = gcd(132, 39);
    printf("gcd(132, 39) = %d, lcm = %d\n", g, 132 * 39 / g);
    return 0;
}
