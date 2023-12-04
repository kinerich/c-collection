#include <stdio.h>

int gcd(int a, int b) {
    while (b) { int t = b; b = a % b; a = t; }
    return a;
}

int main(void) {
    int g = gcd(110, 40);
    printf("gcd(110, 40) = %d, lcm = %d\n", g, 110 * 40 / g);
    return 0;
}
