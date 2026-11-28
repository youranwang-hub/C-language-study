#include <stdio.h>
#include <string.h>
int main(void) {
    char dst[16] = "good";
    const char *suffix = " day";
    if (strlen(dst) + strlen(suffix) + 1 <= sizeof dst) {
        strcat(dst, suffix);
        printf("%s\n", dst);
    }
    return 0;
}
