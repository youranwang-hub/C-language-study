#include <stdio.h>
int main(void) {
    int a[] = {10, 20, 30};
    int *p = a;
    int x = *p++;
    p = a;
    int y = (*p)++;
    p = a;
    int z = *++p;
    printf("%d %d %d | %d %d %d\n",
           x, y, z, a[0], a[1], a[2]);
    return 0;
}
