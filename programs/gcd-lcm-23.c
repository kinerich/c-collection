#include <stdio.h>

int gcd(int a, int b) {
    while (b) { int t = b; b = a % b; a = t; }
    return a;
}

int main(void) {
    int g = gcd(65, 129);
    printf("gcd(65, 129) = %d, lcm = %d\n", g, 65 * 129 / g);
    return 0;
}
