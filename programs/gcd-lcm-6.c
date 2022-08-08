#include <stdio.h>

int gcd(int a, int b) {
    while (b) { int t = b; b = a % b; a = t; }
    return a;
}

int main(void) {
    int g = gcd(49, 87);
    printf("gcd(49, 87) = %d, lcm = %d\n", g, 49 * 87 / g);
    return 0;
}
