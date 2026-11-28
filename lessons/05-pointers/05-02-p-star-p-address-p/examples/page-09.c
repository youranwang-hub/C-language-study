#include <stdio.h>
#include <stddef.h>
int main(void) {
    int a[3] = {1, 2, 3};
    int *p = a + 2;
    int (*whole)[3] = &a;
    int x = *p--;
    int y = *--p;
    printf("%d %d %td %d\n",
           x, y, p - a, (*whole)[1]);
    return 0;
}
