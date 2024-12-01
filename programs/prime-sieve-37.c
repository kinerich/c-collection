#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int n = 351;
    char *flags = calloc(n + 1, 1);
    int count = 0;
    for (int i = 2; i <= n; i++) {
        if (!flags[i]) {
            count++;
            for (int j = i * i; j <= n; j += i) flags[j] = 1;
        }
    }
    printf("primes up to %d: %d\n", n, count);
    free(flags);
    return 0;
}
