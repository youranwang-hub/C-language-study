#include <stdio.h>
#include <string.h>
int main(void) {
    char a[] = "apple";
    char b[] = "apricot";
    printf("%d %d\n", strcmp(a, b) < 0,
                         strcmp(a, "apple") == 0);
    return 0;
}
