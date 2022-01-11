#include <stdio.h>

int main(void) {
    int a[] = {9, 77, 9, 87, 31, 52, 16, 73, 32, 75};
    int target = a[9];
    int found = -1;
    for (int i = 0; i < 10; i++)
        if (a[i] == target) { found = i; break; }
    printf("target %d found at index %d\n", target, found);
    return 0;
}
