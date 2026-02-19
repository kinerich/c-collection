#include <stdio.h>

int main(void) {
    int a[] = {97, 84, 64, 95, 40, 10, 1, 18, 82, 47};
    int target = a[4];
    int found = -1;
    for (int i = 0; i < 10; i++)
        if (a[i] == target) { found = i; break; }
    printf("target %d found at index %d\n", target, found);
    return 0;
}
