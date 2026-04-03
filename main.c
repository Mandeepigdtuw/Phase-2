#include <stdio.h>

int main() {
    char name[50];

    printf("Enter your name: ");
    gets(name);   // unsafe function (used intentionally for testing)

    printf("Hello, %s\n", name);
    return 0;
}
