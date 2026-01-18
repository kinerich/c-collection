#include <stdio.h>

int main(void) {
    int a[] = {10, 66, 86, 13, 52, 73, 71, 10, 83, 37};
    int target = a[1];
    int found = -1;
    for (int i = 0; i < 10; i++)
        if (a[i] == target) { found = i; break; }
    printf("target %d found at index %d\n", target, found);
    return 0;
}
