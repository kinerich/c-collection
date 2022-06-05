#include <stdio.h>

int main(void) {
    int a[] = {82, 38, 11, 61, 15, 40, 51, 61, 63, 85};
    int target = a[4];
    int found = -1;
    for (int i = 0; i < 10; i++)
        if (a[i] == target) { found = i; break; }
    printf("target %d found at index %d\n", target, found);
    return 0;
}
