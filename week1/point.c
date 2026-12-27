#include <stdio.h>

int main() {
    int n = 10;
    int *p = &n;
    printf("p = %d\n", p);
    printf("*p = %d\n", *p);
    printf("&p = %d\n", &p);
    printf("-------\n");
    printf("n = %d\n", n);
    printf("&n = %d\n", &n);
    return 0;
}