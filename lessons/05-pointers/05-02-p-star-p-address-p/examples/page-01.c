#include <stdio.h>
int main(void) {
    int a = 10;
    int *p = &a;
    printf("%d %d %d\n", a, *p, p == &a);
    printf("%p %p\n", (void *)p, (void *)&p);
    return 0;
}
