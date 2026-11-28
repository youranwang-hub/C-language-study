#include <stdio.h>
#include <string.h>
int main(void) {
    char word[16];
    strcpy(word, "sun");
    strcat(word, "rise");
    printf("%s %zu %d\n", word, strlen(word),
           strcmp(word, "sunrise") == 0);
    return 0;
}
