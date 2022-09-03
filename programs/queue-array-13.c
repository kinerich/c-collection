#include <stdio.h>
#define N 8

int q[N], front = 0, rear = 0;

void enqueue(int x) { if (rear < N) q[rear++] = x; }
int dequeue(void) { return front < rear ? q[front++] : -1; }

int main(void) {
    enqueue(10); enqueue(20); enqueue(30);
    printf("%d %d %d\n", dequeue(), dequeue(), dequeue());
    return 0;
}
