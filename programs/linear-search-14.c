#include <stdio.h>

int main(void) {
    int a[] = {42, 53, 51, 21, 15, 17, 69, 54, 62, 96};
    int target = a[1];
    int found = -1;
    for (int i = 0; i < 10; i++)
        if (a[i] == target) { found = i; break; }
    printf("target %d found at index %d\n", target, found);
    return 0;
}
