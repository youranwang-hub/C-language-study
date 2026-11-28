#include <stdio.h>

int main(void) {
    int data[] = {10, 20, 30};
    int *slot[] = {data, data + 1, data + 2};
    int **p = slot;
    int *r = *p++;
    printf("*p++: %d %d\n", *r, **p);

    slot[0] = data;
    p = slot;
    int *old = (*p)++;
    printf("(*p)++: %d %d\n", *old, **p);

    p = slot;
    r = *++p;
    printf("*++p: %d %d\n", *r, **p);

    int exercise_data[] = {4, 5, 6};
    int *exercise_slot[] = {exercise_data, exercise_data + 1};
    p = exercise_slot;
    r = (*p)++;
    p++;
    printf("exercise: %d %d %d\n", *r, *exercise_slot[0], **p);
    return 0;
}
