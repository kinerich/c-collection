#include <stdio.h>

int gcd(int a, int b) {
    while (b) { int t = b; b = a % b; a = t; }
    return a;
}

int main(void) {
    int g = gcd(37, 47);
    printf("gcd(37, 47) = %d, lcm = %d\n", g, 37 * 47 / g);
    return 0;
}
