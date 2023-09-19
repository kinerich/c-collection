#include <stdio.h>

int gcd(int a, int b) {
    while (b) { int t = b; b = a % b; a = t; }
    return a;
}

int main(void) {
    int g = gcd(69, 65);
    printf("gcd(69, 65) = %d, lcm = %d\n", g, 69 * 65 / g);
    return 0;
}
