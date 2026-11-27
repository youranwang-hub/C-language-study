#include <stdio.h>
int main(void) {
    int a = 10;
    int *p = &a;
    int *q = p;
    *q = 20;
    printf("%d %d %d\n", a, *p, *q);
    return 0;
}
