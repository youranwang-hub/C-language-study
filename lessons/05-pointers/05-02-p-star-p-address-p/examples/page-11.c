#include <stdio.h>
#include <stddef.h>
int main(void) {
    int a[2][3] = {{1, 2, 3}, {4, 5, 6}};
    int (*p)[3] = a;
    int x = *(*(p++) + 1);
    int y = *(*(p) + 2);
    printf("%d %d %td\n", x, y, p - a);
    return 0;
}
