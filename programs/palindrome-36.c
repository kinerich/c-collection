#include <stdio.h>
#include <string.h>

int is_pal(const char *s) {
    int n = strlen(s);
    for (int i = 0; i < n / 2; i++)
        if (s[i] != s[n - 1 - i]) return 0;
    return 1;
}

int main(void) {
    const char *s = "rotator";
    printf("%s is %sa palindrome\n", s, is_pal(s) ? "" : "not ");
    return 0;
}
