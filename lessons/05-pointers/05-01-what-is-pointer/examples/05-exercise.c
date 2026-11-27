#include <stdio.h>
int main(void) {
    int a = 1, b = 2;
    int *p = &a;
    int *q = p;
    p = &b;
    *q = 3;
    *p = *q + 1;
    printf("%d %d\n", a, b);
    return 0;
}
