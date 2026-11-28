#include <stdio.h>
int main(void) {
    int a[2][3] = {{1, 2, 3}, {4, 5, 6}};
    int (*row)[3] = a;
    printf("%d %d\n", row[1][2],
           *(*(row + 1) + 2));
    return 0;
}
