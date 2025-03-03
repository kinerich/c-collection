#include <stdio.h>

int main(void) {
    int a[] = {72, 21, 23, 24, 45, 2, 97, 14, 69, 24};
    int target = a[5];
    int found = -1;
    for (int i = 0; i < 10; i++)
        if (a[i] == target) { found = i; break; }
    printf("target %d found at index %d\n", target, found);
    return 0;
}
