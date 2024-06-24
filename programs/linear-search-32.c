#include <stdio.h>

int main(void) {
    int a[] = {1, 3, 9, 89, 67, 50, 60, 56, 49, 15};
    int target = a[0];
    int found = -1;
    for (int i = 0; i < 10; i++)
        if (a[i] == target) { found = i; break; }
    printf("target %d found at index %d\n", target, found);
    return 0;
}
