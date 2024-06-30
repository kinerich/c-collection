#include <stdio.h>

int gcd(int a, int b) {
    while (b) { int t = b; b = a % b; a = t; }
    return a;
}

int main(void) {
    int g = gcd(33, 165);
    printf("gcd(33, 165) = %d, lcm = %d\n", g, 33 * 165 / g);
    return 0;
}
