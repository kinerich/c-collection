#include <stdio.h>

int gcd(int a, int b) {
    while (b) { int t = b; b = a % b; a = t; }
    return a;
}

int main(void) {
    int g = gcd(114, 129);
    printf("gcd(114, 129) = %d, lcm = %d\n", g, 114 * 129 / g);
    return 0;
}
