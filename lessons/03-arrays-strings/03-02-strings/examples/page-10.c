#include <stdio.h>
#include <string.h>
int main(void) {
    const char *text = "banana";
    const char *key = "ana";
    const char *p = text;
    size_t count = 0;
    while ((p = strstr(p, key)) != NULL) {
        ++count;
        p += strlen(key);
    }
    printf("%zu\n", count);
    return 0;
}
