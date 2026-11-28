#include <stdio.h>
#include <string.h>
int main(void) {
    char s[] = "code";
    printf("%zu %c %zu\n", strlen(s), s[1], sizeof s);
    return 0;
}
