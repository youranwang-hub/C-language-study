#include <stdio.h>
int main(void) {
    char a[] = "cat";
    char b[8] = "cat";
    char c[] = {'c', 'a', 't', '\0'};
    const char *p = "cat";
    printf("%s %s %s %s\n", a, b, c, p);
    return 0;
}
