#include <stdio.h>
#define N 16

int s[N], top = -1;

void push(int x) { if (top < N - 1) s[++top] = x; }
int pop(void) { return top >= 0 ? s[top--] : -1; }

int main(void) {
    push(1); push(2); push(3);
    printf("%d %d %d\n", pop(), pop(), pop());
    return 0;
}
