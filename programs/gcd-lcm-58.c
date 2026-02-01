#include <stdio.h>

int gcd(int a, int b) {
    while (b) { int t = b; b = a % b; a = t; }
    return a;
}

int main(void) {
    int g = gcd(19, 18);
    printf("gcd(19, 18) = %d, lcm = %d\n", g, 19 * 18 / g);
    return 0;
}
