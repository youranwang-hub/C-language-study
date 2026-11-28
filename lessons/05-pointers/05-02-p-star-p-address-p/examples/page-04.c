#include <stdio.h>
int main(void) {
    int a[] = {3, 5, 7};
    int *p[3] = {&a[0], &a[1], &a[2]};
    *p[1] = 6;
    printf("%d %d %d\n", a[0], a[1], a[2]);
    return 0;
}
