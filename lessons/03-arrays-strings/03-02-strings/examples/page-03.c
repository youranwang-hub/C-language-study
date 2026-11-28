#include <stdio.h>
#include <string.h>
int main(void) {
    char s[] = {'a', 'b', '\0', 'c', '\0'};
    printf("%zu %zu\n", strlen(s), sizeof s);
    return 0;
}
