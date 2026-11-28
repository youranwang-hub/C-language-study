#include <stdio.h>
int main(void) {
    int a[2][3] = {{1, 2, 3}, {4, 5, 6}};
    int (*row)[3] = a;
    int *col[2] = {a[0], a[1]};
    col[0][1] = 9;
    row[1][2] = 8;
    printf("%d %d %d\n",
           a[0][1], a[1][2], *(*(row + 1) + 2));
    return 0;
}
