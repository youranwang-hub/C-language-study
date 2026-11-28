#include <stdio.h>
int main(void) {
    int a = 5, b = 6;
    int *p = &a;
    int **q = &p;
    int ***r = &q;
    ***r = 7;
    **r = &b;
    ***r = 9;
    printf("%d %d\n", a, b);
    return 0;
}
