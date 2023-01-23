#include <stdio.h>

int main(void) {
    int a[] = {34, 13, 3, 87, 18, 49, 84, 15, 44, 27};
    int target = a[4];
    int found = -1;
    for (int i = 0; i < 10; i++)
        if (a[i] == target) { found = i; break; }
    printf("target %d found at index %d\n", target, found);
    return 0;
}
