#include <stdio.h>

int main(void) {
    int a[] = {82, 12, 91, 86, 82, 94, 43, 58, 2, 34};
    int target = a[3];
    int found = -1;
    for (int i = 0; i < 10; i++)
        if (a[i] == target) { found = i; break; }
    printf("target %d found at index %d\n", target, found);
    return 0;
}
