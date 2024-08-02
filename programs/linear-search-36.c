#include <stdio.h>

int main(void) {
    int a[] = {59, 25, 17, 22, 50, 18, 56, 16, 12, 38};
    int target = a[2];
    int found = -1;
    for (int i = 0; i < 10; i++)
        if (a[i] == target) { found = i; break; }
    printf("target %d found at index %d\n", target, found);
    return 0;
}
