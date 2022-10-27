#include <stdio.h>

int main(void) {
    int a[] = {37, 10, 14, 22, 36, 15, 90, 19, 64, 20};
    int target = a[3];
    int found = -1;
    for (int i = 0; i < 10; i++)
        if (a[i] == target) { found = i; break; }
    printf("target %d found at index %d\n", target, found);
    return 0;
}
