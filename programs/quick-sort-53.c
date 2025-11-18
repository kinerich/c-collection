#include <stdio.h>

void qsort_rec(int *a, int lo, int hi) {
    if (lo >= hi) return;
    int pivot = a[(lo + hi) / 2], i = lo, j = hi;
    while (i <= j) {
        while (a[i] < pivot) i++;
        while (a[j] > pivot) j--;
        if (i <= j) { int t = a[i]; a[i] = a[j]; a[j] = t; i++; j--; }
    }
    if (lo < j) qsort_rec(a, lo, j);
    if (i < hi) qsort_rec(a, i, hi);
}

int main(void) {
    int a[] = {34, 7, 56, 12, 89, 23, 45, 1, 67, 90};
    qsort_rec(a, 0, 9);
    for (int i = 0; i < 10; i++) printf("%d ", a[i]);
    printf("\n");
    return 0;
}
