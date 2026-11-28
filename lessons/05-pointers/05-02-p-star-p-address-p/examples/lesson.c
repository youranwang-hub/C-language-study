#include <stdio.h>

int main(void) {
    int a = 10, b = 20;
    int *p = &a;
    printf("&a=%p p=%p &p=%p\n", (void *)&a, (void *)p, (void *)&p);
    printf("a=%d *p=%d\n", a, *p);
    *p = 30;
    p = &b;
    *p = 40;
    printf("after: %d %d\n", a, b);
    int **q = &p;
    printf("**q=%d\n", **q);
    return 0;
}
