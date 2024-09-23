#include <stdio.h>

int main(void) {
    int a[] = {73, 65, 64, 57, 82, 68, 62, 32, 41, 67};
    int target = a[5];
    int found = -1;
    for (int i = 0; i < 10; i++)
        if (a[i] == target) { found = i; break; }
    printf("target %d found at index %d\n", target, found);
    return 0;
}
