#include <stdio.h>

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