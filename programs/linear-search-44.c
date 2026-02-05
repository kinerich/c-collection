#include <stdio.h>

int main(void) {
    int a[] = {48, 32, 82, 66, 8, 80, 54, 54, 39, 14};
    int target = a[4];
    int found = -1;
    for (int i = 0; i < 10; i++)
        if (a[i] == target) { found = i; break; }
    printf("target %d found at index %d\n", target, found);
    return 0;
}
