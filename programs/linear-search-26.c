#include <stdio.h>

int main(void) {
    int a[] = {21, 51, 88, 67, 14, 60, 11, 45, 88, 94};
    int target = a[1];
    int found = -1;
    for (int i = 0; i < 10; i++)
        if (a[i] == target) { found = i; break; }
    printf("target %d found at index %d\n", target, found);
    return 0;
}
