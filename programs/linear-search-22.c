#include <stdio.h>

int main(void) {
    int a[] = {26, 57, 15, 5, 55, 64, 22, 81, 68, 63};
    int target = a[2];
    int found = -1;
    for (int i = 0; i < 10; i++)
        if (a[i] == target) { found = i; break; }
    printf("target %d found at index %d\n", target, found);
    return 0;
}
