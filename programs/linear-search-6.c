#include <stdio.h>

int main(void) {
    int a[] = {24, 29, 79, 33, 25, 15, 24, 86, 73, 7};
    int target = a[8];
    int found = -1;
    for (int i = 0; i < 10; i++)
        if (a[i] == target) { found = i; break; }
    printf("target %d found at index %d\n", target, found);
    return 0;
}
