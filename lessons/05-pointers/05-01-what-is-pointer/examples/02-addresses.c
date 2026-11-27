#include <stdio.h>
int main(void) {
    int a = 10;
    int *p = &a;
    printf("a=%d, *p=%d, sizeof(a)=%zu\n", a, *p, sizeof(a));
    printf("&a=%p, p=%p, &p=%p\n", (void *)&a, (void *)p, (void *)&p);
    return 0;
}
