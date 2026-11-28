#include <stdio.h>
#include <stddef.h>

static void show(const int a[], size_t n) {
    for (size_t i = 0; i < n; ++i) {
        printf("%d ", a[i]);
    }
    putchar('\n');
}

int main(void) {
    int score[] = {78, 85, 92, 66, 89};
    int total = 0;
    for (size_t i = 0; i < sizeof score / sizeof score[0]; ++i) total += score[i];
    printf("total=%d\n", total);

    int a[5] = {10, 20};
    int b[] = {3, 4, 5};
    printf("init=%d %d %d\n", a[0], a[2], b[2]);

    int nums[] = {10, 20, 30};
    size_t n = sizeof nums / sizeof nums[0];
    printf("n=%zu\n", n);
    show(nums, n);

    int copy[3];
    for (size_t i = 0; i < n; ++i) copy[i] = nums[i];
    printf("copy=%d %d %d\n", copy[0], copy[1], copy[2]);

    int grid[2][3] = {{1, 2, 3}, {4, 5, 6}};
    printf("grid=%d %d\n", grid[0][2], grid[1][0]);
    for (size_t i = 0; i < 2; ++i) {
        for (size_t j = 0; j < 3; ++j) printf("%d ", grid[i][j]);
    }
    putchar('\n');

    char s[] = "abc";
    printf("sizeof s=%zu\n", sizeof s);
    return 0;
}
