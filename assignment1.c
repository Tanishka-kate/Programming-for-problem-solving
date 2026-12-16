#include <stdio.h>
/*snippet A-syntax error fixed:
1.Missing semicolon after "int age"
2.scanf needs the address of the variable: age*/
int main() {
    int age;                        // added semicolon

    printf("Enter your age: ");
    scanf("%d", &age);              // added & (address-of operator)
    printf("Your age is %d\n", age);

    return 0;
}
