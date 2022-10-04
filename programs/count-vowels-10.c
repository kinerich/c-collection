#include <stdio.h>
#include <ctype.h>
#include <string.h>

int main(void) {
    const char *s = "the quick brown fox";
    int v = 0, c = 0;
    for (const char *p = s; *p; p++) {
        char ch = tolower(*p);
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') v++;
        if (isalpha(*p)) c++;
    }
    printf("vowels: %d / consonants: %d\n", v, c - v);
    return 0;
}
