#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(void) {
    srand(time(NULL));
    const char *chars = "abcdefghjkmnpqrstuvwxyzABCDEFGHJKMNPQRSTUVWXYZ23456789";
    char pw[12];
    for (int i = 0; i < 11; i++) pw[i] = chars[rand() % 54];
    pw[11] = '\0';
    printf("%s\n", pw);
    return 0;
}
