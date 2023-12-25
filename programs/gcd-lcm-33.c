#include <stdio.h>

int gcd(int a, int b) {
    while (b) { int t = b; b = a % b; a = t; }
    return a;
}

int main(void) {
    int g = gcd(180, 101);
    printf("gcd(180, 101) = %d, lcm = %d\n", g, 180 * 101 / g);
    return 0;
}
