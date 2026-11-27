#include <stdio.h>

static void swap_value(int x, int y) {
    int t = x;
    x = y;
    y = t;
}

static void swap_pointer(int *x, int *y) {
    int t = *x;
    *x = *y;
    *y = t;
}

int main(void) {
    int a = 1, b = 2;
    swap_value(a, b);
    printf("after swap_value: %d %d\n", a, b);
    swap_pointer(&a, &b);
    printf("after swap_pointer: %d %d\n", a, b);
    return 0;
}
