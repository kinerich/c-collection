#include <stdio.h>

int main(void) {
    int a[] = {11, 98, 89, 9, 31, 56, 79, 48, 57, 95};
    int target = a[2];
    int found = -1;
    for (int i = 0; i < 10; i++)
        if (a[i] == target) { found = i; break; }
    printf("target %d found at index %d\n", target, found);
    return 0;
}
