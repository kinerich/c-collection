#include <stdio.h>

int gcd(int a, int b) {
    while (b) { int t = b; b = a % b; a = t; }
    return a;
}

int main(void) {
    int g = gcd(38, 21);
    printf("gcd(38, 21) = %d, lcm = %d\n", g, 38 * 21 / g);
    return 0;
}
