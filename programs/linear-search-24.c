#include <stdio.h>

int main(void) {
    int a[] = {82, 96, 1, 40, 36, 72, 45, 16, 44, 60};
    int target = a[9];
    int found = -1;
    for (int i = 0; i < 10; i++)
        if (a[i] == target) { found = i; break; }
    printf("target %d found at index %d\n", target, found);
    return 0;
}
