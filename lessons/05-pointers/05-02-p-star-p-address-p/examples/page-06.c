#include <stdio.h>
int main(void) {
    int a[3] = {10, 20, 30};
    int *p = a;
    int (*whole)[3] = &a;
    printf("%d %d %d\n", *(p + 1),
           (*whole)[2], (int)(sizeof a / sizeof a[0]));
    return 0;
}
