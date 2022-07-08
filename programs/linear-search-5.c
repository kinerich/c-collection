#include <stdio.h>

int main(void) {
    int a[] = {23, 95, 66, 16, 49, 6, 55, 36, 72, 34};
    int target = a[2];
    int found = -1;
    for (int i = 0; i < 10; i++)
        if (a[i] == target) { found = i; break; }
    printf("target %d found at index %d\n", target, found);
    return 0;
}
