#include <stdio.h>

int main(void) {
    int a[] = {6, 55, 63, 27, 18, 29, 90, 82, 12, 67};
    int target = a[2];
    int found = -1;
    for (int i = 0; i < 10; i++)
        if (a[i] == target) { found = i; break; }
    printf("target %d found at index %d\n", target, found);
    return 0;
}
