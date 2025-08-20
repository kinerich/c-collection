#include <stdio.h>

int main(void) {
    int a[] = {78, 90, 44, 12, 49, 37, 89, 56, 91, 77};
    int target = a[3];
    int found = -1;
    for (int i = 0; i < 10; i++)
        if (a[i] == target) { found = i; break; }
    printf("target %d found at index %d\n", target, found);
    return 0;
}
