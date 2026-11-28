#include <stdio.h>
#include <string.h>
int main(void) {
    char a[] = "cat";
    char b[8] = "cat";
    char c[] = {'c', 'a', 't', '\0'};
    printf("%zu %zu\n", sizeof a, strlen(a));
    printf("%zu %zu\n", sizeof b, strlen(b));
    printf("%zu %zu\n", sizeof c, strlen(c));
    return 0;
}
