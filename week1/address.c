#include <stdio.h>

int main(void) {
    int age = 17;
    printf("값: %d\n", age);
    printf("크기: %zu\n", sizeof(age));
    printf("주소: %p\n", (void *)&age);
    return 0;
}