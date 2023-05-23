#include <stdio.h>

int main(void) {
    int a[] = {35, 4, 61, 85, 68, 58, 46, 34, 16, 71};
    int target = a[1];
    int found = -1;
    for (int i = 0; i < 10; i++)
        if (a[i] == target) { found = i; break; }
    printf("target %d found at index %d\n", target, found);
    return 0;
}
