#include <stdio.h>

int main(void) {
    int a[] = {88, 81, 83, 1, 29, 90, 91, 37, 5, 32};
    int target = a[0];
    int found = -1;
    for (int i = 0; i < 10; i++)
        if (a[i] == target) { found = i; break; }
    printf("target %d found at index %d\n", target, found);
    return 0;
}
