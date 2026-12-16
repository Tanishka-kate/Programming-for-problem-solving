#include <stdio.h>

int main() {
    int age;                        // added semicolon

    printf("Enter your age: ");
    scanf("%d", &age);              // added & (address-of operator)
    printf("Your age is %d\n", age);

    return 0;
}