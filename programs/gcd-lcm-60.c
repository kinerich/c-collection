#include <stdio.h>

int gcd(int a, int b) {
    while (b) { int t = b; b = a % b; a = t; }
    return a;
}

int main(void) {
    int g = gcd(79, 162);
    printf("gcd(79, 162) = %d, lcm = %d\n", g, 79 * 162 / g);
    return 0;
}
