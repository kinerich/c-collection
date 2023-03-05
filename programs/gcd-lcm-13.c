#include <stdio.h>

int gcd(int a, int b) {
    while (b) { int t = b; b = a % b; a = t; }
    return a;
}

int main(void) {
    int g = gcd(187, 200);
    printf("gcd(187, 200) = %d, lcm = %d\n", g, 187 * 200 / g);
    return 0;
}
