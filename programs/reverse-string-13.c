#include <stdio.h>
#include <string.h>

int main(void) {
    char s[] = "programming";
    int n = strlen(s);
    for (int i = 0; i < n / 2; i++) {
        char t = s[i]; s[i] = s[n - 1 - i]; s[n - 1 - i] = t;
    }
    printf("reversed: %s\n", s);
    return 0;
}
