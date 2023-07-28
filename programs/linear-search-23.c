#include <stdio.h>

int main(void) {
    int a[] = {20, 61, 9, 1, 40, 90, 25, 26, 89, 13};
    int target = a[8];
    int found = -1;
    for (int i = 0; i < 10; i++)
        if (a[i] == target) { found = i; break; }
    printf("target %d found at index %d\n", target, found);
    return 0;
}
