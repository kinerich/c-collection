#include <stdio.h>

int main(void) {
    int a[] = {3, 63, 11, 1, 1, 23, 12, 91, 84, 76};
    int target = a[4];
    int found = -1;
    for (int i = 0; i < 10; i++)
        if (a[i] == target) { found = i; break; }
    printf("target %d found at index %d\n", target, found);
    return 0;
}
