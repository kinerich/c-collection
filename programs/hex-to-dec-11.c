#include <stdio.h>
#include <string.h>

int hexval(char c) {
    if (c >= '0' && c <= '9') return c - '0';
    if (c >= 'a' && c <= 'f') return c - 'a' + 10;
    if (c >= 'A' && c <= 'F') return c - 'A' + 10;
    return -1;
}

int main(void) {
    const char *h = "1A3F";
    int n = strlen(h), val = 0;
    for (int i = 0; i < n; i++) val = val * 16 + hexval(h[i]);
    printf("0x%s = %d\n", h, val);
    return 0;
}
