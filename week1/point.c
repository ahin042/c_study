#include <stdio.h>

int main() {
    int n = 10;
    int *p = &n; // *p = 주소에 들어간 변수, &n = n의 주소
    printf("p = %d\n", p); // 그냥 p (지금은 주소)
    printf("*p = %d\n", *p); // 주소에 들어간 변수 = n
    printf("&p = %d\n", &p); // p 자체의 주소
    printf("-------\n");
    printf("n = %d\n", n); // 그냥 n
    printf("&n = %d\n", &n); // n의 주소
    return 0;
}