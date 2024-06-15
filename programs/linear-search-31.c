#include <stdio.h>

int main(void) {
    int a[] = {7, 27, 68, 33, 30, 95, 98, 62, 44, 30};
    int target = a[6];
    int found = -1;
    for (int i = 0; i < 10; i++)
        if (a[i] == target) { found = i; break; }
    printf("target %d found at index %d\n", target, found);
    return 0;
}
