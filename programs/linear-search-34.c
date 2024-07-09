#include <stdio.h>

int main(void) {
    int a[] = {27, 73, 24, 94, 2, 77, 5, 70, 43, 99};
    int target = a[5];
    int found = -1;
    for (int i = 0; i < 10; i++)
        if (a[i] == target) { found = i; break; }
    printf("target %d found at index %d\n", target, found);
    return 0;
}
