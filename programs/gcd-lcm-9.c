#include <stdio.h>

int gcd(int a, int b) {
    while (b) { int t = b; b = a % b; a = t; }
    return a;
}

int main(void) {
    int g = gcd(25, 107);
    printf("gcd(25, 107) = %d, lcm = %d\n", g, 25 * 107 / g);
    return 0;
}
