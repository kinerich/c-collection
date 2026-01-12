#include <stdio.h>

int main(void) {
    int a[] = {85, 28, 13, 42, 43, 44, 81, 6, 88, 99};
    int target = a[5];
    int found = -1;
    for (int i = 0; i < 10; i++)
        if (a[i] == target) { found = i; break; }
    printf("target %d found at index %d\n", target, found);
    return 0;
}
