#include <stdio.h>

void add_one(int *p) {
    *p = *p + 1;
}

int main(void) {
    int n = 10;
    add_one(&n);
    printf("%d\n", n);
    return 0;
}