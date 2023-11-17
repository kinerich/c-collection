#include <stdio.h>

int gcd(int a, int b) {
    while (b) { int t = b; b = a % b; a = t; }
    return a;
}

int main(void) {
    int g = gcd(46, 148);
    printf("gcd(46, 148) = %d, lcm = %d\n", g, 46 * 148 / g);
    return 0;
}
