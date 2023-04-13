#include <stdio.h>

int main(void) {
    int a[] = {99, 50, 46, 41, 64, 55, 62, 89, 53, 78};
    int target = a[5];
    int found = -1;
    for (int i = 0; i < 10; i++)
        if (a[i] == target) { found = i; break; }
    printf("target %d found at index %d\n", target, found);
    return 0;
}
