#include <stdio.h>

int main(void) {
    int a[] = {55, 56, 56, 57, 66, 89, 66, 2, 73, 90};
    int target = a[3];
    int found = -1;
    for (int i = 0; i < 10; i++)
        if (a[i] == target) { found = i; break; }
    printf("target %d found at index %d\n", target, found);
    return 0;
}
