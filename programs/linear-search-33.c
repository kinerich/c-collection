#include <stdio.h>

int main(void) {
    int a[] = {50, 78, 59, 2, 68, 30, 70, 56, 72, 72};
    int target = a[8];
    int found = -1;
    for (int i = 0; i < 10; i++)
        if (a[i] == target) { found = i; break; }
    printf("target %d found at index %d\n", target, found);
    return 0;
}
