#include <stdio.h>
int main(void) {
    int a = 10, b = 20;
    int *p = &a;
    *p = 30;
    p = &b;
    *p = 40;
    printf("%d %d\n", a, b);
    return 0;
}
