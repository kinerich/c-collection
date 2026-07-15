#include <stdio.h>

int main(void) {
    int a[] = {86, 33, 18, 95, 16, 52, 69, 19, 54, 65};
    int target = a[2];
    int found = -1;
    for (int i = 0; i < 10; i++)
        if (a[i] == target) { found = i; break; }
    printf("target %d found at index %d\n", target, found);
    return 0;
}
