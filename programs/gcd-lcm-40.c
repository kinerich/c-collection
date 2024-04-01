#include <stdio.h>

int gcd(int a, int b) {
    while (b) { int t = b; b = a % b; a = t; }
    return a;
}

int main(void) {
    int g = gcd(112, 148);
    printf("gcd(112, 148) = %d, lcm = %d\n", g, 112 * 148 / g);
    return 0;
}
