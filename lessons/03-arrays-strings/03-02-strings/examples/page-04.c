#include <stdio.h>
#include <string.h>
int main(void) {
    const char *src = "hello";
    char dst[16];
    if (strlen(src) + 1 <= sizeof dst) {
        strcpy(dst, src);
        printf("%s\n", dst);
    }
    return 0;
}
