#include <stdio.h>

int main(void) {
    int y = 1926;
    int leap = (y % 4 == 0 && y % 100 != 0) || (y % 400 == 0);
    printf("%d is %sa leap year\n", y, leap ? "" : "not ");
    return 0;
}
