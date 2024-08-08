#include <stdio.h>

int main(void) {
    int a[] = {15, 31, 2, 59, 36, 18, 31, 48, 92, 76};
    int target = a[1];
    int found = -1;
    for (int i = 0; i < 10; i++)
        if (a[i] == target) { found = i; break; }
    printf("target %d found at index %d\n", target, found);
    return 0;
}
