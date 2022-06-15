#include <stdio.h>

int main(void) {
    double a, b;
    char op;
    printf("expr (e.g. 7 + 3): ");
    if (scanf("%lf %c %lf", &a, &op, &b) != 3) return 1;
    double r = 0;
    switch (op) {
        case '+': r = a + b; break;
        case '-': r = a - b; break;
        case '*': r = a * b; break;
        case '/': if (b == 0) { puts("div by zero"); return 1; } r = a / b; break;
        default: puts("bad op"); return 1;
    }
    printf("= %.2f\n", r);
    return 0;
}
