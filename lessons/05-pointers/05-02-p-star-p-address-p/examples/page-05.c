#include <stdio.h>
int main(void) {
    int a[2][3] = {{1, 2, 3}, {4, 5, 6}};
    int (*p)[3] = a;
    printf("%d %d\n", (*p)[2], (*(p + 1))[1]);
    return 0;
}
