#include <stdio.h>

int main(void) {
    int a[] = {47, 78, 92, 16, 85, 30, 54, 43, 93, 15};
    int target = a[7];
    int found = -1;
    for (int i = 0; i < 10; i++)
        if (a[i] == target) { found = i; break; }
    printf("target %d found at index %d\n", target, found);
    return 0;
}
