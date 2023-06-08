#include <stdio.h>

int main(void) {
    int a[] = {31, 70, 34, 79, 88, 57, 85, 79, 16, 56};
    int target = a[2];
    int found = -1;
    for (int i = 0; i < 10; i++)
        if (a[i] == target) { found = i; break; }
    printf("target %d found at index %d\n", target, found);
    return 0;
}
