#include <stdio.h>
/* snipped C - Infinite loop fixed:
count++ made count grow forever,so "count > 0" never became false.
count-- make it move towards 0 and the loop ends. */
int main() {
    int count = 5;
    printf("starting countdown:\n");

    while (count > 0) {
        printf("count:%d\n", count);
        count--;
    }

    printf("Done!\n");
    return 0;
}
