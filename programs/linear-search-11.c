#include <stdio.h>

int main(void) {
    int a[] = {50, 52, 37, 83, 97, 84, 20, 16, 39, 63};
    int target = a[6];
    int found = -1;
    for (int i = 0; i < 10; i++)
        if (a[i] == target) { found = i; break; }
    printf("target %d found at index %d\n", target, found);
    return 0;
}
