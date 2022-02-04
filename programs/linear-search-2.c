#include <stdio.h>

int main(void) {
    int a[] = {31, 23, 71, 10, 21, 1, 53, 58, 89, 77};
    int target = a[7];
    int found = -1;
    for (int i = 0; i < 10; i++)
        if (a[i] == target) { found = i; break; }
    printf("target %d found at index %d\n", target, found);
    return 0;
}
