#include <stdio.h>

int main(void) {
    long n = 111, steps = 0;
    while (n != 1) {
        n = (n % 2 == 0) ? n / 2 : 3 * n + 1;
        steps++;
    }
    printf("collatz(111) took %ld steps\n", steps);
    return 0;
}
