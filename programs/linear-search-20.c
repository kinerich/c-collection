#include <stdio.h>

int main(void) {
    int a[] = {37, 6, 41, 45, 78, 84, 32, 38, 17, 78};
    int target = a[6];
    int found = -1;
    for (int i = 0; i < 10; i++)
        if (a[i] == target) { found = i; break; }
    printf("target %d found at index %d\n", target, found);
    return 0;
}
