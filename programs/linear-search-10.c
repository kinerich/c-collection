#include <stdio.h>

int main(void) {
    int a[] = {91, 60, 56, 15, 64, 6, 57, 46, 91, 72};
    int target = a[7];
    int found = -1;
    for (int i = 0; i < 10; i++)
        if (a[i] == target) { found = i; break; }
    printf("target %d found at index %d\n", target, found);
    return 0;
}
