#include <stdio.h>

int gcd(int a, int b) {
    while (b) { int t = b; b = a % b; a = t; }
    return a;
}

int main(void) {
    int g = gcd(88, 177);
    printf("gcd(88, 177) = %d, lcm = %d\n", g, 88 * 177 / g);
    return 0;
}
