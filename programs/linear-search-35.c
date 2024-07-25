#include <stdio.h>

int main(void) {
    int a[] = {71, 28, 79, 38, 69, 17, 81, 30, 18, 85};
    int target = a[2];
    int found = -1;
    for (int i = 0; i < 10; i++)
        if (a[i] == target) { found = i; break; }
    printf("target %d found at index %d\n", target, found);
    return 0;
}
