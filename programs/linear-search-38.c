#include <stdio.h>

int main(void) {
    int a[] = {36, 83, 48, 27, 8, 11, 23, 30, 95, 75};
    int target = a[8];
    int found = -1;
    for (int i = 0; i < 10; i++)
        if (a[i] == target) { found = i; break; }
    printf("target %d found at index %d\n", target, found);
    return 0;
}
