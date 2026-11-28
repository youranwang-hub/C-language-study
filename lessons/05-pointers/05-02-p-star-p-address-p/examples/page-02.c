#include <stdio.h>
int main(void) {
    int a = 10, b = 20;
    int *p = &a;
    int **q = &p;
    *q = &b;
    **q = 30;
    printf("%d %d\n", a, b);
    return 0;
}
