#include <stdio.h>

void tang_mot(int *p) {
    *p = *p + 1;
}

int main(void) {
    int n = 4;
    tang_mot(&n);
    printf("%d", n);
    return 0;
}

