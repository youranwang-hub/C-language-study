#include <stdio.h>
#include <string.h>
#include <stddef.h>
int main(void) {
    char s[] = "banana";
    char *a = strchr(s, 'n');
    char *b = strstr(s, "ana");
    if (a != NULL && b != NULL)
        printf("%td %td\n", a - s, b - s);
    return 0;
}
