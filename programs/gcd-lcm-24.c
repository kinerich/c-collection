#include <stdio.h>

int gcd(int a, int b) {
    while (b) { int t = b; b = a % b; a = t; }
    return a;
}

int main(void) {
    int g = gcd(138, 181);
    printf("gcd(138, 181) = %d, lcm = %d\n", g, 138 * 181 / g);
    return 0;
}
