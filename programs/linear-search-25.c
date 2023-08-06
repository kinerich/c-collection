#include <stdio.h>

int main(void) {
    int a[] = {94, 12, 24, 41, 76, 81, 3, 99, 22, 2};
    int target = a[3];
    int found = -1;
    for (int i = 0; i < 10; i++)
        if (a[i] == target) { found = i; break; }
    printf("target %d found at index %d\n", target, found);
    return 0;
}
