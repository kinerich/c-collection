#include <stdio.h>

int main(void) {
    double c;
    printf("celsius: ");
    if (scanf("%lf", &c) != 1) return 1;
    printf("%.1f C = %.1f F = %.1f K\n", c, c * 9 / 5 + 32, c + 273.15);
    return 0;
}
